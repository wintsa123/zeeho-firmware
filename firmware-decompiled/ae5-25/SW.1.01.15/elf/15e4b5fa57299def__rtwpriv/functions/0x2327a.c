// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002323a，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002327a
// 地址：0x2327a
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined4 * FUN_0002327a(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;

  puVar1 = (undefined4 *)*param_1;
  puVar4 = param_1 + 1;
  while( true ) {
    while( true ) {
      puVar3 = puVar1;
      if (puVar3 == param_1 + 1) {
        if (puVar4 == puVar3) {
          puVar4 = (undefined4 *)0x0;
        }
        return puVar4;
      }
      iVar2 = FUN_0002323a(param_2,puVar3);
      if (-1 < iVar2) break;
      puVar1 = (undefined4 *)*puVar3;
      puVar4 = puVar3;
    }
    if (iVar2 == 0) break;
    puVar1 = (undefined4 *)(puVar3[1] & 0xfffffffe);
  }
  return puVar3;
}
