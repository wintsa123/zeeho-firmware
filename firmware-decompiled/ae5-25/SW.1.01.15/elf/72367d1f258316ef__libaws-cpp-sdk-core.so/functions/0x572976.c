// 功能：解析 XML 起始标签内部文本：以空格分割，首段作为节点名存入节点，其余段按 = 拆成属性、trim 后追加到属性列表；无有效段或分配失败报 Invalid XML
// 名称：FUN_00572976
// 地址：0x572976
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00572976(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined1 auStack_68 [8];
  undefined1 auStack_60 [20];
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined1 auStack_44 [8];
  undefined1 auStack_3c [8];
  undefined1 auStack_34 [8];
  uint local_2c;
  int *local_20;
  int *local_1c;
  int local_18;
  uint local_14;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("parser",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/xml_parser.c"
                     ,0x27);
  }
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("decl_body",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/xml_parser.c"
                     ,0x28);
  }
  if (param_3 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert(&DAT_00646228,
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/xml_parser.c"
                     ,0x29);
  }
  memset(auStack_34,0,0x14);
  memset((void *)(param_1 + 0xc0),0,0x58);
  FUN_005720a0(auStack_34,param_1 + 0xc0,0xb,8);
  iVar1 = aws_byte_cursor_split_on_char(param_2,0x20,auStack_34);
  if (iVar1 == 0) {
    local_18 = FUN_0057260c(auStack_34);
    if (local_18 == 0) {
      local_1c = (int *)aws_logger_get();
      if ((local_1c != (int *)0x0) && (uVar2 = (**(code **)(*local_1c + 4))(local_1c,4), 1 < uVar2))
      {
        (**(code **)*local_1c)(local_1c,2,4,"XML document is invalid.");
      }
      uVar3 = FUN_00571dd4(0x38);
    }
    else {
      FUN_005726d4(auStack_34,param_3 + 4,0);
      memset((void *)(param_1 + 0x20),0,0xa0);
      if (1 < local_2c) {
        FUN_005720a0(param_3 + 0xc,param_1 + 0x20,10,0x10);
        for (local_14 = 1; local_14 < local_2c; local_14 = local_14 + 1) {
          memset(auStack_3c,0,8);
          FUN_005726d4(auStack_34,auStack_3c,local_14);
          memset(&local_4c,0,0x10);
          memset(auStack_60,0,0x14);
          FUN_005720a0(auStack_60,&local_4c,2,8);
          iVar1 = aws_byte_cursor_split_on_char(auStack_3c,0x3d,auStack_60);
          if (iVar1 == 0) {
            local_70 = local_4c;
            uStack_6c = uStack_48;
            aws_byte_cursor_trim_pred(auStack_68,auStack_44,&LAB_00572954_1);
            FUN_005722fc(param_3 + 0xc,&local_70);
          }
        }
      }
      uVar3 = 0;
    }
  }
  else {
    local_20 = (int *)aws_logger_get();
    if ((local_20 != (int *)0x0) && (uVar2 = (**(code **)(*local_20 + 4))(local_20,4), 1 < uVar2)) {
      (**(code **)*local_20)(local_20,2,4,"XML document is invalid.");
    }
    uVar3 = FUN_00571dd4(0x38);
  }
  return uVar3;
}
