// 功能：功能未能确认；可见对 CsrCmnListSearch、CsrCmnListElementRemove 的调用。
// 名称：CsrHqRemoveSubscriber
// 地址：0x29787c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrHqRemoveSubscriber(undefined4 param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 local_a;

  local_a = param_2;
  iVar1 = CsrCmnListSearch(param_1,&LAB_00297830_1,&local_a);
  while (iVar1 != 0) {
    CsrCmnListElementRemove(param_1,iVar1);
    iVar1 = CsrCmnListSearch(param_1,&LAB_00297830_1,&local_a);
  }
  return;
}
