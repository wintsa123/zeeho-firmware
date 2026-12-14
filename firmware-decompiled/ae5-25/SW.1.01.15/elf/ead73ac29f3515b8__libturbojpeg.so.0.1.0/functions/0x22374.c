// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。
// 名称：FUN_00022374
// 地址：0x22374
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00022374(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;

  iVar2 = param_1[5];
  if (10 < iVar2 - 200U) {
    puVar1 = (undefined4 *)*param_1;
    puVar1[5] = 0x14;
    puVar1[6] = iVar2;
    (*(code *)*puVar1)();
  }
  return *(undefined4 *)(param_1[0x6d] + 0x14);
}
