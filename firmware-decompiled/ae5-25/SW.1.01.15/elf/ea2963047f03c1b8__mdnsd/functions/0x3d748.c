// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00030fde，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003d748
// 地址：0x3d748
// 组件：mdnsd
// 反编译器：Ghidra 12.2

undefined4 * FUN_0003d748(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;

  puVar1 = (undefined4 *)*param_1;
  while( true ) {
    puVar3 = puVar1;
    if (puVar3 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    iVar2 = FUN_00030fde(puVar3[8],param_2);
    if (iVar2 != 0) break;
    puVar1 = (undefined4 *)*puVar3;
    param_1 = puVar3;
  }
  *param_1 = (undefined4 *)*puVar3;
  *puVar3 = 0;
  return puVar3;
}
