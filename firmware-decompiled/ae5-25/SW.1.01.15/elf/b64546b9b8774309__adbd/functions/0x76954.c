// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003fc74、FUN_00040112、FUN_00040136、FUN_0003ffa8、FUN_0002411e，使用字符串 "x_name.c"，并访问全局量 LAB_00076a62，根据条件分支处理。
// 名称：FUN_00076954
// 地址：0x76954
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00076954(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_24;
  int local_20;
  int local_1c;
  undefined4 local_18;
  int local_14;
  int local_10;
  int local_c;

  local_20 = 0;
  local_c = 0;
  local_14 = -1;
  local_20 = FUN_0003fc74();
  if (local_20 != 0) {
    local_10 = 0;
    while (iVar1 = FUN_00040112(*param_1), local_10 < iVar1) {
      local_1c = FUN_00040136(*param_1,local_10);
      if (local_14 != *(int *)(local_1c + 8)) {
        local_c = FUN_0003fc74();
        if ((local_c == 0) || (iVar1 = FUN_0003ffa8(local_20,local_c), iVar1 == 0))
        goto LAB_00076a62;
        local_14 = *(int *)(local_1c + 8);
      }
      iVar1 = FUN_0003ffa8(local_c,local_1c);
      if (iVar1 == 0) goto LAB_00076a62;
      local_10 = local_10 + 1;
    }
    local_18 = FUN_0002411e(&local_20,0,&DAT_000c5f18,0xffffffff,0xffffffff);
    iVar1 = FUN_0003d43a(param_1[2],local_18);
    if (iVar1 != 0) {
      local_24 = *(undefined4 *)(param_1[2] + 4);
      FUN_0002411e(&local_20,&local_24,&DAT_000c5f18,0xffffffff,0xffffffff);
      FUN_0004008a(local_20,0x76921);
      param_1[1] = 0;
      return local_18;
    }
  }
LAB_00076a62:
  FUN_0004008a(local_20,0x76921);
  FUN_00020326(0xd,0xcb,0x41,"x_name.c",0x122);
  return 0xffffffff;
}
