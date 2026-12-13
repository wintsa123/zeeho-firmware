// 功能：功能未能确认；可见返回表达式 iVar1 >> 0x1f。
// 名称：xmlSaveDoc
// 地址：0xc16e0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlSaveDoc(int param_1,int param_2)

{
  int iVar1;

  if (param_2 == 0 || param_1 == 0) {
    return -1;
  }
  iVar1 = FUN_000c1434();
  return iVar1 >> 0x1f;
}
