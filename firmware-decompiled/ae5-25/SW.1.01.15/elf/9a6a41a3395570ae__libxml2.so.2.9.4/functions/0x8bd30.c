// 功能：功能未能确认；可见对 xmlDictReference、xmlDictLookup 的调用。
// 名称：FUN_0008bd30
// 地址：0x8bd30
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int FUN_0008bd30(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_0008bcc8();
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x50) = param_2;
    xmlDictReference(param_2);
    if (param_1 != 0) {
      uVar2 = xmlDictLookup(param_2,param_1,0xffffffff);
      *(undefined4 *)(iVar1 + 0x2c) = uVar2;
    }
  }
  return iVar1;
}
