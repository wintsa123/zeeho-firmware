// 功能：功能未能确认；函数体调用了 FUN_00019838。
// 名称：FUN_0001fc00
// 地址：0x1fc00
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

bool FUN_0001fc00(void)

{
  int iVar1;

  iVar1 = FUN_00019838();
  if ((iVar1 == 0) || (*(int *)(iVar1 + 0x18) == 0)) {
    return true;
  }
  return *(int *)(iVar1 + 0xc) == 0;
}
