// 功能：功能未能确认；可见对 __kmalloc 的调用。
// 名称：__reuseport_alloc
// 地址：0xc063a00c
// 组件：Linux
// 反编译器：Ghidra 12.2

void __reuseport_alloc(int param_1)

{
  int iVar1;

  iVar1 = __kmalloc((param_1 + 4) * 4,0x2088020);
  if (iVar1 != 0) {
    *(short *)(iVar1 + 8) = (short)param_1;
    *(undefined4 *)(iVar1 + 0xc) = 0;
  }
  return;
}
