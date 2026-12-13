// 功能：功能未能确认；可见对 QListData::detach、QListData::dispose 的调用。
// 名称：FUN_418c84c6
// 地址：0x418c84c6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418c84c6(int *param_1)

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
    FUN_418c3f74(iVar4 + 0x10 + *(int *)(iVar4 + 8) * 4,iVar4 + 0x10 + *(int *)(iVar4 + 0xc) * 4,
                 puVar3 + uVar2 + 4);
    iVar4 = FUN_4186e0b6(pDVar1);
    if (iVar4 == 0) {
      QListData::dispose(pDVar1);
      return;
    }
  }
  return;
}
