// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffffff、0xfffffffe。
// 名称：FUN_0002e90a
// 地址：0x2e90a
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined4 * FUN_0002e90a(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  bool bVar6;

  puVar1 = param_1 + 1;
  puVar2 = (undefined4 *)*param_1;
  while( true ) {
    while( true ) {
      if (puVar2 == param_1 + 1) {
        if (puVar1 == puVar2) {
          puVar1 = (undefined4 *)0x0;
        }
        return puVar1;
      }
      uVar4 = *(uint *)(param_2 + 0x14);
      uVar3 = puVar2[5];
      bVar6 = uVar4 < uVar3;
      bVar5 = uVar4 != uVar3;
      if (uVar4 <= uVar3) {
        uVar3 = 0;
      }
      if (!bVar6 && bVar5) {
        uVar3 = 1;
      }
      if (bVar6) {
        uVar3 = uVar3 - 1;
      }
      if (uVar3 != 0xffffffff) break;
      puVar1 = puVar2;
      puVar2 = (undefined4 *)puVar2[2];
    }
    if (uVar3 != 1) break;
    puVar2 = (undefined4 *)(puVar2[3] & 0xfffffffe);
  }
  return puVar2;
}
