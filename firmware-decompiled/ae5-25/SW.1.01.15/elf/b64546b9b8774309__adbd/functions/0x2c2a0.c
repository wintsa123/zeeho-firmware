// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000404fc、FUN_0002c274，操作全局量 DAT_000e4c80、DAT_000bf450，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002c2a0
// 地址：0x2c2a0
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0002c2a0(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int local_1c [4];
  int local_c;

  if (param_1 == 0) {
    uVar2 = 0;
  }
  else if (*(int *)(param_1 + 8) == 0) {
    local_1c[0] = param_1;
    if (DAT_000e4c80 != 0) {
      local_1c[1] = 0;
      local_1c[2] = param_1;
      local_c = FUN_000404fc(DAT_000e4c80,local_1c + 1);
      if (local_c != 0) {
        return *(undefined4 *)(*(int *)(local_c + 4) + 8);
      }
    }
    piVar1 = (int *)FUN_0002c274(local_1c,&DAT_000bf450,0x348);
    if (piVar1 == (int *)0x0) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(undefined4 *)(&DAT_000b84f0 + *piVar1 * 0x18);
    }
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + 8);
  }
  return uVar2;
}
