// 功能：功能未能确认；可见对 listening_get_next、established_get_first 的调用。
// 名称：tcp_get_idx
// 地址：0xc066b4fc
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_get_idx(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  bool bVar3;

  iVar2 = *(int *)(param_1 + 0x48);
  *(undefined4 *)(iVar2 + 4) = 0;
  iVar1 = *(int *)(param_1 + 0x48);
  *(undefined4 *)(iVar1 + 0xc) = 0;
  *(undefined4 *)(iVar1 + 0x10) = 0;
  iVar1 = listening_get_next();
  while( true ) {
    if (iVar1 == 0) {
      *(undefined4 *)(iVar2 + 4) = 1;
      *(undefined4 *)(*(int *)(param_1 + 0x48) + 0xc) = 0;
      iVar1 = established_get_first(param_1);
      for (; iVar1 != 0 && (param_3 != 0 || param_4 != 0); param_3 = param_3 + -1) {
        iVar1 = established_get_next(param_1,iVar1);
        param_4 = param_4 + -1 + (uint)(param_3 != 0);
      }
      return;
    }
    if (param_3 == 0 && param_4 == 0) break;
    iVar1 = listening_get_next(param_1,iVar1);
    bVar3 = param_3 != 0;
    param_3 = param_3 + -1;
    param_4 = param_4 + -1 + (uint)bVar3;
  }
  return;
}
