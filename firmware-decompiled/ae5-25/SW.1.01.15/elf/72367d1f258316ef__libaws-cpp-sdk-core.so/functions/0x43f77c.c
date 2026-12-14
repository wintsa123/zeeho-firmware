// 功能：创建 SETTINGS 帧：检查设置数量不超过帧大小上限，分配设置条目数乘 6 字节的负载并逐项写入 16 位设置 ID 与 32 位值，支持 ACK 标志
// 名称：aws_h2_frame_new_settings
// 地址：0x43f77c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int aws_h2_frame_new_settings(undefined4 param_1,int param_2,uint param_3,char param_4)

{
  byte bVar1;
  byte bVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  uint local_18;
  bool local_11;

  if ((param_2 == 0) && (param_3 != 0)) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("settings_array || num_settings == 0",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_frames.c"
                     ,0x3dc);
  }
  if ((param_4 == '\0') || (param_3 == 0)) {
    uVar3 = FUN_0043f354();
    uVar4 = __aeabi_uidiv(uVar3,6);
    if (uVar4 < param_3) {
      piVar5 = (int *)aws_logger_get();
      if ((piVar5 != (int *)0x0) && (uVar6 = (**(code **)(*piVar5 + 4))(piVar5,0x802), 1 < uVar6)) {
        (**(code **)*piVar5)
                  (piVar5,2,0x802,
                   "Cannot create SETTINGS frame with %zu settings, the limit is %zu.",param_3,uVar4
                  );
      }
      FUN_0043e1a4(0x22);
      iVar7 = 0;
    }
    else {
      iVar7 = FUN_0043f366(param_1,4,0,param_3 * 6,param_4);
      if (iVar7 == 0) {
        iVar7 = 0;
      }
      else {
        local_11 = true;
        for (local_18 = 0; local_18 < param_3; local_18 = local_18 + 1) {
          bVar1 = aws_byte_buf_write_be16(iVar7 + 0x1c,*(uint *)(local_18 * 8 + param_2) & 0xffff);
          bVar2 = aws_byte_buf_write_be32(iVar7 + 0x1c,*(undefined4 *)(local_18 * 8 + param_2 + 4));
          local_11 = ((local_11 & bVar1) != 0 & bVar2) != 0;
        }
        if (local_11 != true) {
                    /* WARNING: Subroutine does not return */
          aws_fatal_assert("writes_ok",
                           "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_frames.c"
                           ,0x408);
        }
      }
    }
  }
  else {
    FUN_0043e1a4(0x22);
    iVar7 = 0;
  }
  return iVar7;
}
