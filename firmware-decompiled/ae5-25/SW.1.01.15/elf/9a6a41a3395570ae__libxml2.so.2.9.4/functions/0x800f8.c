// 功能：功能未能确认；可见对 xmlStrEqual 的调用。
// 名称：FUN_000800f8
// 地址：0x800f8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

bool FUN_000800f8(int param_1)

{
  int iVar1;

  if (param_1 == 0) {
    return false;
  }
  iVar1 = xmlStrEqual(*(undefined4 *)(param_1 + 0xc),&DAT_000c5314);
  if (iVar1 == 0) {
    return false;
  }
  iVar1 = xmlStrEqual(*(undefined4 *)(param_1 + 8),"http://www.w3.org/XML/1998/namespace");
  return iVar1 != 0;
}
