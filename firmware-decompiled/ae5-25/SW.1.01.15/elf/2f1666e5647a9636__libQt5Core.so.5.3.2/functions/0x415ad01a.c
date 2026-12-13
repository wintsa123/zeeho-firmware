// 功能：QObject：设置 UserData。
// 名称：setUserData
// 地址：0x415ad01a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QObject::setUserData(unsigned int, QObjectUserData*) */

void QObject::setUserData(uint param_1,QObjectUserData *param_2)

{
  undefined4 *puVar1;
  QObjectUserData *pQVar2;
  uint *puVar3;
  undefined4 in_r2;
  QObjectUserData *pQVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;

  iVar6 = *(int *)(param_1 + 4);
  if (*(int *)(iVar6 + 0x1c) == 0) {
    puVar1 = operator_new(0x18);
    *puVar1 = QArrayData::shared_null;
    puVar1[5] = QArrayData::shared_null;
    puVar1[1] = QListData::shared_null;
    puVar1[2] = QListData::shared_null;
    puVar1[3] = QArrayData::shared_null;
    puVar1[4] = QListData::shared_null;
    *(undefined4 **)(iVar6 + 0x1c) = puVar1;
  }
  iVar8 = **(int **)(iVar6 + 0x1c);
  if (*(int *)(iVar8 + 4) <= (int)param_2) {
    pQVar2 = param_2 + 1;
    pQVar4 = (QObjectUserData *)(*(uint *)(iVar8 + 8) & 0x7fffffff);
    uVar5 = 0;
    if ((int)pQVar4 < (int)pQVar2) {
      uVar5 = 8;
      pQVar4 = pQVar2;
    }
    else if (((-1 < *(char *)(iVar8 + 0xb)) && ((int)pQVar2 < *(int *)(iVar8 + 4))) &&
            ((int)pQVar2 < (int)pQVar4 >> 1)) {
      uVar5 = 8;
      pQVar4 = pQVar2;
    }
    FUN_415aeb6c(*(int **)(iVar6 + 0x1c),pQVar2,pQVar4,uVar5);
  }
  piVar7 = *(int **)(iVar6 + 0x1c);
  puVar3 = (uint *)*piVar7;
  if (1 < *puVar3) {
    if ((puVar3[2] & 0x7fffffff) == 0) {
      iVar6 = QArrayData::allocate(4,4,0,2);
      *piVar7 = iVar6;
    }
    else {
      FUN_415aeb6c(piVar7,puVar3[1],puVar3[2] & 0x7fffffff,0);
    }
  }
  *(undefined4 *)(*piVar7 + (int)param_2 * 4 + *(int *)(*piVar7 + 0xc)) = in_r2;
  return;
}
