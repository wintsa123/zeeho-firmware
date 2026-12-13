// 功能：功能未能确认；可见对 XmlInitEncoding、XmlInitEncodingNS 的调用。
// 名称：FUN_00013fc0
// 地址：0x13fc0
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00013fc0(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  if (*(char *)(param_1 + 0xec) == '\0') {
    iVar1 = XmlInitEncoding(param_1 + 0x94,param_1 + 0x90);
  }
  else {
    iVar1 = XmlInitEncodingNS(param_1 + 0x94,param_1 + 0x90,*(undefined4 *)(param_1 + 0xe8));
  }
  if (iVar1 == 0) {
    uVar2 = FUN_00012cb8(param_1,*(undefined4 *)(param_1 + 0xe8));
    return uVar2;
  }
  return 0;
}
