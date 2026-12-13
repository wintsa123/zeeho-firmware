// 功能：功能未能确认；可见调用方 QDomDocument::documentElement。
// 名称：FUN_0001cc98
// 地址：0x1cc98
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_0001cc98(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x14);
  while ((iVar2 != 0 && (iVar1 = FUN_00021c46(iVar2), iVar1 == 0))) {
    iVar2 = *(int *)(iVar2 + 0xc);
  }
  return iVar2;
}
