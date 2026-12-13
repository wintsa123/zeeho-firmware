// 功能：功能未能确认；可见对 QListData::detach、QListData::dispose 的调用。
// 名称：FUN_414d4618
// 地址：0x414d4618
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414d4618(QListData *param_1,int param_2)

{
  Data *pDVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;

  puVar3 = *(uint **)param_1;
  uVar2 = puVar3[2];
  if ((int)(puVar3[3] - uVar2) <= param_2) {
    return;
  }
  if (1 < *puVar3) {
    pDVar1 = (Data *)QListData::detach(param_1,puVar3[1]);
    iVar4 = *(int *)param_1;
    FUN_414d3ad4(iVar4 + 0x10 + *(int *)(iVar4 + 8) * 4,iVar4 + 0x10 + *(int *)(iVar4 + 0xc) * 4,
                 puVar3 + uVar2 + 4);
    iVar4 = FUN_414d5546(pDVar1);
    if (iVar4 == 0) {
      QListData::dispose(pDVar1);
    }
  }
  QListData::remove(param_1,param_2);
  return;
}
