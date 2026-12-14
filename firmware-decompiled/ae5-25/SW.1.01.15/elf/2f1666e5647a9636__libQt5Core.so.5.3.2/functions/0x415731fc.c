// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_415731ac，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_415731fc
// 地址：0x415731fc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_415731fc(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;

  *param_1 = param_2;
  param_1[1] = 0;
  param_1[2] = 0;
  FUN_415731ac(param_2);
  puVar3 = (undefined1 *)*param_2;
  piVar5 = (int *)*param_1;
  if (puVar3 != QHashData::shared_null) {
    puVar3[0x20] = puVar3[0x20] & 0xfe;
  }
  FUN_415731ac(piVar5);
  iVar4 = *piVar5;
  iVar2 = 0;
  do {
    iVar1 = iVar4;
    if (*(int *)(iVar4 + 0x18) == iVar2) break;
    iVar2 = iVar2 + 1;
    iVar1 = *(int *)(*(int *)(iVar4 + 4) + -4 + iVar2 * 4);
  } while (iVar4 == iVar1);
  puVar6 = (undefined4 *)*param_1;
  param_1[1] = iVar1;
  FUN_415731ac(puVar6);
  param_1[2] = *puVar6;
  return param_1;
}
