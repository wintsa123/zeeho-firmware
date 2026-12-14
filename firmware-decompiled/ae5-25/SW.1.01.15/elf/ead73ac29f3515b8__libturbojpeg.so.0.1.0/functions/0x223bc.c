// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001eee0，操作全局量 LAB_000223f6，根据条件分支处理，包含循环遍历。
// 名称：FUN_000223bc
// 地址：0x223bc
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000223bc(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;

  iVar2 = param_1[5];
  if (iVar2 - 0xcdU < 2) {
    if (param_1[0x10] == 0) {
      if ((uint)param_1[0x23] < (uint)param_1[0x1d]) {
        puVar1 = (undefined4 *)*param_1;
        puVar1[5] = 0x43;
        (*(code *)*puVar1)();
      }
      (**(code **)(param_1[0x69] + 4))(param_1);
      param_1[5] = 0xd2;
      goto LAB_000223f6;
    }
  }
  else {
    if (iVar2 == 0xcf) {
      param_1[5] = 0xd2;
      goto LAB_000223f6;
    }
    if (iVar2 == 0xd2) goto LAB_000223f6;
  }
  puVar1 = (undefined4 *)*param_1;
  puVar1[5] = 0x14;
  puVar1[6] = iVar2;
  (*(code *)*puVar1)(param_1);
  puVar1 = (undefined4 *)param_1[0x6d];
  iVar2 = puVar1[5];
  while( true ) {
    if (iVar2 != 0) {
      (**(code **)(param_1[6] + 0x18))();
      FUN_0001eee0(param_1);
      return 1;
    }
    iVar2 = (*(code *)*puVar1)(param_1);
    if (iVar2 == 0) break;
LAB_000223f6:
    puVar1 = (undefined4 *)param_1[0x6d];
    iVar2 = puVar1[5];
  }
  return 0;
}
