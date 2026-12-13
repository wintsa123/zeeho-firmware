// 功能：功能未能确认；可见对 QListData::remove 的调用。
// 名称：FUN_414ddf98
// 地址：0x414ddf98
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414ddf98(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  int *piStack_1c;

  piStack_1c = param_2;
  FUN_414de02c(&piStack_1c,param_1 + 8,param_3,param_4,param_1);
  puVar2 = *(uint **)(param_1 + 0x10);
  uVar3 = puVar2[2];
  iVar6 = puVar2[3] - uVar3;
  if (0 < iVar6) {
    puVar1 = puVar2 + uVar3 + 4;
    do {
      puVar4 = puVar1;
      if (puVar2 + puVar2[3] + 4 == puVar4) goto LAB_414ddfe4;
      puVar1 = puVar4 + 1;
    } while ((int *)*puVar4 != param_2);
    iVar5 = (int)puVar4 - (int)(puVar2 + uVar3 + 4);
    if (iVar5 != -4) {
      if ((-1 < iVar5) && (iVar5 >> 2 < iVar6)) {
        if (1 < *puVar2) {
          FUN_414de18a((QListData *)(param_1 + 0x10));
        }
        QListData::remove((QListData *)(param_1 + 0x10),iVar5 >> 2);
      }
      (**(code **)(*param_2 + 0xc))(param_2);
    }
  }
LAB_414ddfe4:
  FUN_414dd1d8(&piStack_1c);
  return;
}
