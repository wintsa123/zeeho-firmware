// 功能：功能未能确认；可见对 QListData::detach、QListData::dispose 的调用。
// 名称：FUN_00015274
// 地址：0x15274
// 组件：libqtmedia_audioengine.so
// 反编译器：Ghidra 12.2

void FUN_00015274(int *param_1)

{
  Data *pDVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;

  puVar3 = (uint *)*param_1;
  if (1 < *puVar3) {
    uVar2 = puVar3[2];
    pDVar1 = (Data *)QListData::detach((int)param_1);
    iVar4 = *param_1;
    FUN_00014b2c(iVar4 + 0x10 + *(int *)(iVar4 + 8) * 4,iVar4 + 0x10 + *(int *)(iVar4 + 0xc) * 4,
                 puVar3 + uVar2 + 4);
    iVar4 = FUN_000150aa(pDVar1);
    if (iVar4 == 0) {
      QListData::dispose(pDVar1);
      return;
    }
  }
  return;
}
