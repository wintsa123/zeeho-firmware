// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414f58b6、ExclusiveAccess、hasExclusiveAccess，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_415729f4
// 地址：0x415729f4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_415729f4(undefined4 *param_1,undefined4 *param_2)

{
  bool bVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  uint *puVar5;
  bool bVar6;

  piVar3 = (int *)*param_2;
  *param_1 = param_2;
  iVar4 = *piVar3;
  param_1[1] = 0;
  param_1[2] = 0;
  if (iVar4 != 0) {
    FUN_414f58b6(param_2);
    puVar5 = (uint *)*param_2;
    if (puVar5 != (uint *)QListData::shared_null) {
      do {
        ExclusiveAccess(puVar5);
        uVar2 = *puVar5 ^ 1;
        bVar6 = uVar2 == 0;
        if (bVar6) {
          bVar1 = (bool)hasExclusiveAccess(puVar5);
          uVar2 = 1;
          if (bVar1) {
            uVar2 = 0;
            *puVar5 = 0;
          }
        }
      } while (bVar6 && uVar2 == 1);
    }
  }
  piVar3 = (int *)*param_1;
  FUN_414f58b6(piVar3);
  iVar4 = *piVar3;
  piVar3 = (int *)*param_1;
  param_1[1] = iVar4 + 0x10 + *(int *)(iVar4 + 8) * 4;
  FUN_414f58b6(piVar3);
  iVar4 = *piVar3;
  param_1[2] = iVar4 + 0x10 + *(int *)(iVar4 + 0xc) * 4;
  return param_1;
}
