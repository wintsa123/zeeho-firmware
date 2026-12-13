// 功能：功能未能确认；可见对 getpagesize、mmap64 的调用。
// 名称：hwmem_phys2virt
// 地址：0x17b04
// 组件：libxosal.so
// 反编译器：Ghidra 12.2

/* hwmem_phys2virt(unsigned char*, int) */

int hwmem_phys2virt(uchar *param_1,int param_2)

{
  int iVar1;
  void *pvVar2;
  uint uVar3;

  iVar1 = getpagesize();
  uVar3 = (uint)param_1 & iVar1 - 1U;
  pvVar2 = mmap64((void *)0x0,param_2 + (iVar1 - 1U) + uVar3 & -iVar1,3,0x2001,DAT_0002a20c,
                  (ulonglong)(-iVar1 & (uint)param_1));
  if (pvVar2 == (void *)0xffffffff) {
    iVar1 = 0;
  }
  else {
    iVar1 = (int)pvVar2 + uVar3;
  }
  return iVar1;
}
