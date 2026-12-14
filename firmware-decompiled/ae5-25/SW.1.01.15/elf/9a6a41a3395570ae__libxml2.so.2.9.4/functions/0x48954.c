// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000472a4、xmlStrEqual、xmlNewNs，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_00048954
// 地址：0x48954
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 * FUN_00048954(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 extraout_r3;
  undefined4 uVar4;

  if ((param_1 == 0) || (puVar1 = (undefined4 *)FUN_000472a4(), puVar1 == (undefined4 *)0x0)) {
    return (undefined4 *)0x0;
  }
  uVar4 = extraout_r3;
  puVar3 = (undefined4 *)*puVar1;
  if ((undefined4 *)*puVar1 != (undefined4 *)0x0) {
    while( true ) {
      if (((puVar3[3] == param_3) || (iVar2 = xmlStrEqual(puVar3[3],param_3), iVar2 != 0)) &&
         (iVar2 = xmlStrEqual(puVar3[2],param_2), iVar2 != 0)) {
        return puVar3;
      }
      if ((undefined4 *)*puVar3 == (undefined4 *)0x0) break;
      puVar3 = (undefined4 *)*puVar3;
    }
    uVar4 = 0;
    puVar1 = puVar3;
  }
  puVar3 = (undefined4 *)xmlNewNs(0,param_2,param_3,uVar4,param_4);
  *puVar1 = puVar3;
  return puVar3;
}
