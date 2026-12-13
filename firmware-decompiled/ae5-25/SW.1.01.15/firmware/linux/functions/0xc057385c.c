// 功能：功能未能确认；可见对 gckHARDWARE_WaitLink、_NewQueue 的调用。
// 名称：gckCOMMAND_Reserve
// 地址：0xc057385c
// 组件：Linux
// 反编译器：Ghidra 12.2

int gckCOMMAND_Reserve(int param_1,int param_2,int *param_3,uint *param_4)

{
  int iVar1;
  uint uVar2;
  uint auStack_1c [2];

  uVar2 = param_2 + -1 + *(int *)(param_1 + 0x84) & -*(int *)(param_1 + 0x84);
  iVar1 = gckHARDWARE_WaitLink
                    (*(undefined4 *)(*(int *)(param_1 + 4) + 0xc),0,*(int *)(param_1 + 100) + uVar2,
                     auStack_1c,0,0);
  if (iVar1 < 0) {
    return iVar1;
  }
  iVar1 = *(int *)(param_1 + 100);
  auStack_1c[0] = uVar2 + auStack_1c[0];
  uVar2 = *(int *)(param_1 + 0xc) - iVar1;
  if (uVar2 < auStack_1c[0]) {
    iVar1 = _NewQueue(param_1);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = *(int *)(param_1 + 100);
    uVar2 = *(int *)(param_1 + 0xc) - iVar1;
    if (uVar2 < auStack_1c[0]) {
      return -0xb;
    }
  }
  *param_3 = *(int *)(param_1 + 0x5c) + iVar1;
  *param_4 = uVar2;
  return 0;
}
