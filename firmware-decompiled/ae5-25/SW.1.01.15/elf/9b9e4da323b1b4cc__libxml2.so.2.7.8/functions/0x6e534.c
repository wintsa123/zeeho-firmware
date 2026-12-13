// 功能：功能未能确认；可见对 xmlStrEqual 的调用。
// 名称：FUN_0006e534
// 地址：0x6e534
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

bool FUN_0006e534(int param_1)

{
  int iVar1;
  bool bVar2;

  if ((param_1 == 0) ||
     (iVar1 = xmlStrEqual(*(undefined4 *)(param_1 + 0xc),&DAT_000a97db), iVar1 == 0)) {
    bVar2 = false;
  }
  else {
    iVar1 = xmlStrEqual(*(undefined4 *)(param_1 + 8),"http://www.w3.org/XML/1998/namespace");
    bVar2 = iVar1 != 0;
  }
  return bVar2;
}
