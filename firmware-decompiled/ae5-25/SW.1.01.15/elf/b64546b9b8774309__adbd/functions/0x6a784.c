// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00029df8、FUN_00020326、FUN_0006a6ec、FUN_0006ed66、FUN_0003d18e，使用字符串 "dsa_lib.c"，根据条件分支处理，返回处理结果。
// 名称：FUN_0006a784
// 地址：0x6a784
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 * FUN_0006a784(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *local_c;

  local_c = (undefined4 *)FUN_00029df8(0x44,"dsa_lib.c",0x75);
  if (local_c == (undefined4 *)0x0) {
    FUN_00020326(10,0x67,0x41,"dsa_lib.c",0x78);
    local_c = (undefined4 *)0x0;
  }
  else {
    uVar1 = FUN_0006a6ec();
    local_c[0xf] = uVar1;
    if (param_1 == 0) {
      uVar1 = FUN_0006ed66();
      local_c[0x10] = uVar1;
    }
    else {
      iVar2 = FUN_0003d18e(param_1);
      if (iVar2 == 0) {
        FUN_00020326(10,0x67,0x26,"dsa_lib.c",0x81);
        FUN_0002a054(local_c);
        return (undefined4 *)0x0;
      }
      local_c[0x10] = param_1;
    }
    if (local_c[0x10] != 0) {
      uVar1 = FUN_0006ed80(local_c[0x10]);
      local_c[0xf] = uVar1;
      if (local_c[0xf] == 0) {
        FUN_00020326(10,0x67,0x26,"dsa_lib.c",0x8e);
        FUN_0003d1ec(local_c[0x10]);
        FUN_0002a054(local_c);
        return (undefined4 *)0x0;
      }
    }
    *local_c = 0;
    local_c[1] = 0;
    local_c[2] = 1;
    local_c[3] = 0;
    local_c[4] = 0;
    local_c[5] = 0;
    local_c[6] = 0;
    local_c[7] = 0;
    local_c[8] = 0;
    local_c[9] = 0;
    local_c[0xb] = 0;
    local_c[0xc] = 1;
    local_c[10] = *(undefined4 *)(local_c[0xf] + 0x20);
    FUN_000534d0(7,local_c,local_c + 0xd);
    if ((*(int *)(local_c[0xf] + 0x18) != 0) &&
       (iVar2 = (**(code **)(local_c[0xf] + 0x18))(local_c), iVar2 == 0)) {
      if (local_c[0x10] != 0) {
        FUN_0003d1ec(local_c[0x10]);
      }
      FUN_00053548(7,local_c,local_c + 0xd);
      FUN_0002a054(local_c);
      local_c = (undefined4 *)0x0;
    }
  }
  return local_c;
}
