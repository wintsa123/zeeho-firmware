// 功能：实现 hwmem_phys2virt：处理相关业务逻辑；调用 getpagesize、mmap64，操作全局量 DAT_0002a20c，根据条件分支处理，读写参数对象字段。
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
