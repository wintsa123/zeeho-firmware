// 功能：功能未能确认；可见对 QHashData::firstNode、QHashData::previousNode 的调用。
// 名称：FUN_41982320
// 地址：0x41982320
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41982320(undefined4 param_1,int *param_2)

{
  Node *pNVar1;
  Node *pNVar2;
  undefined4 uStack_18;
  Node *local_14;

  local_14 = (Node *)*param_2;
  uStack_18 = param_1;
  FUN_4186dff2(local_14 + 8);
  if (-1 < (int)((uint)(byte)local_14[0x20] << 0x1f)) {
    FUN_4198222c(&local_14);
  }
  pNVar2 = local_14;
  while (pNVar1 = (Node *)QHashData::firstNode((QHashData *)local_14), pNVar2 != pNVar1) {
    pNVar2 = (Node *)QHashData::previousNode(pNVar2);
    FUN_419822c0(param_1,pNVar2 + 8,&uStack_18);
  }
  FUN_41981fa8(&local_14);
  return param_1;
}
