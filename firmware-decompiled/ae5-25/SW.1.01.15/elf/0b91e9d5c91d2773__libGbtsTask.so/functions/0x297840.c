// 功能：功能未能确认；可见对 CsrCmnListElementAddLast 的调用。
// 名称：CsrHqInsertSubscriber
// 地址：0x297840
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrHqInsertSubscriber
               (undefined4 param_1,undefined2 param_2,undefined2 param_3,undefined1 param_4)

{
  int iVar1;

  iVar1 = CsrCmnListElementAddLast(param_1,0x10);
  *(undefined2 *)(iVar1 + 8) = param_2;
  *(undefined2 *)(iVar1 + 10) = param_3;
  *(undefined1 *)(iVar1 + 0xc) = param_4;
  return;
}
