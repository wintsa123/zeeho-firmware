// 功能：功能未能确认；可见对 CsrCmnListSearch、CsrCmnListElementRemove 的调用。
// 名称：CsrHqRemoveSubscriberSpecific
// 地址：0x297858
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

undefined4 CsrHqRemoveSubscriberSpecific(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = CsrCmnListSearch(param_1,&LAB_00297814_1,param_2);
  if (iVar1 == 0) {
    return 1;
  }
  CsrCmnListElementRemove(param_1,iVar1);
  return 0;
}
