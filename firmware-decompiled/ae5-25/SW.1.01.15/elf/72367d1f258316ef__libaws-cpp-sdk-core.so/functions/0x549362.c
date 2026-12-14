// 功能：AWS s 解析 cursor；入参 param_1、param_2、param_3，主要调用 FUN_005489e6、aws_byte_cursor_advance、FUN_00548214、FUN_00547e18，并更新 p1+0x24 指针对应字段，返回状态码（0 成功、-1 失败等）。
// 名称：s_parse_cursor
// 地址：0x549362
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 s_parse_cursor(int param_1,int param_2,char *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_40 [12];
  int local_34;
  char *local_30;
  int local_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  int local_20;
  uint local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 local_c;

  *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
  local_34 = param_2;
  local_30 = param_3;
  local_2c = param_1;
  if (*(uint *)(param_1 + 0x24) < 0x11) {
    while (local_34 != 0) {
      uStack_18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_1c = 0;
      iVar2 = FUN_005489e6(&local_34,&local_1c);
      if (iVar2 != 0) {
        return 0xffffffff;
      }
      while ((local_34 != 0 && (*local_30 == '\n'))) {
        aws_byte_cursor_advance(auStack_40,&local_34,1);
      }
      iVar2 = FUN_00548214(local_2c + 4,&local_1c);
      if (iVar2 != 0) {
        uVar1 = FUN_00547e18(0x26);
        return uVar1;
      }
      if (*(int *)(local_2c + 0x28) != 0) {
        *(int *)(*(int *)(local_2c + 0x28) + 8) = *(int *)(*(int *)(local_2c + 0x28) + 8) + 1;
      }
      if ((local_1c & 0x20) != 0) {
        local_c = *(undefined4 *)(local_2c + 0x28);
        local_20 = 0;
        FUN_005486f0(local_2c + 4,&local_20,*(int *)(local_2c + 0xc) + -1);
        *(int *)(local_2c + 0x28) = local_20;
        if (local_20 == 0) {
          uVar1 = FUN_00547e18(0x26);
          return uVar1;
        }
        aws_byte_cursor_from_array
                  (&local_28,*(undefined4 *)(local_20 + 0xc),*(undefined4 *)(local_20 + 4));
        iVar2 = s_parse_cursor(local_2c,local_28,uStack_24);
        if (iVar2 != 0) {
          uVar1 = FUN_00547e18(0x1c04);
          return uVar1;
        }
        *(undefined4 *)(local_2c + 0x28) = local_c;
      }
    }
    *(int *)(local_2c + 0x24) = *(int *)(local_2c + 0x24) + -1;
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_00547e18(0x1c04);
  }
  return uVar1;
}
