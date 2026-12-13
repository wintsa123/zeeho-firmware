// 功能：功能未能确认；可见对 xmlHashLookup 的调用。
// 名称：FUN_0006a708
// 地址：0x6a708
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_0006a708(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  if (((param_1 == 0) || (iVar2 = xmlHashLookup(), iVar2 == 0)) || (*(int *)(iVar2 + 0xc) != 0xd)) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(iVar2 + 0x18);
  }
  return uVar1;
}
