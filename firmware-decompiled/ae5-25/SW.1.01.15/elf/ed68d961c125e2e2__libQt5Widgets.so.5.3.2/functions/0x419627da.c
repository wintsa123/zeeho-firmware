// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QListData::detach_grow、FUN_4196259c、FUN_4186e0b6、operator_delete、QListData::dispose，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_419627da
// 地址：0x419627da
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_419627da(int *param_1,int param_2,int param_3)

{
  Data *pDVar1;
  int iVar2;
  int iVar3;
  Data *pDVar4;
  int iVar5;
  int *piVar6;
  int local_1c;
  int iStack_18;

  iVar5 = *param_1 + 0x10 + *(int *)(*param_1 + 8) * 4;
  piVar6 = param_1;
  local_1c = param_2;
  iStack_18 = param_3;
  pDVar1 = (Data *)QListData::detach_grow(param_1,(int)&local_1c);
  iVar3 = *param_1 + 0x10;
  iVar2 = *(int *)(*param_1 + 8);
  FUN_4196259c(iVar3 + iVar2 * 4,iVar3 + (local_1c + iVar2) * 4,iVar5,iVar3,piVar6);
  iVar2 = *param_1;
  FUN_4196259c(iVar2 + 0x10 + (param_3 + local_1c + *(int *)(iVar2 + 8)) * 4,
               iVar2 + 0x10 + *(int *)(iVar2 + 0xc) * 4,iVar5 + local_1c * 4);
  iVar2 = FUN_4186e0b6(pDVar1);
  if (iVar2 == 0) {
    iVar2 = *(int *)(pDVar1 + 8);
    pDVar4 = pDVar1 + *(int *)(pDVar1 + 0xc) * 4 + 0x10;
    while (pDVar1 + iVar2 * 4 + 0x10 != pDVar4) {
      pDVar4 = pDVar4 + -4;
      if (*(void **)pDVar4 != (void *)0x0) {
        operator_delete(*(void **)pDVar4);
      }
    }
    QListData::dispose(pDVar1);
  }
  return *param_1 + 0x10 + (local_1c + *(int *)(*param_1 + 8)) * 4;
}
