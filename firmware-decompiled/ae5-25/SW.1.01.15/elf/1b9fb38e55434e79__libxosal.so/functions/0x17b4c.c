// 功能：功能未能确认；可见对 getpagesize、munmap 的调用。
// 名称：hwmem_free_virt
// 地址：0x17b4c
// 组件：libxosal.so
// 反编译器：Ghidra 12.2

/* hwmem_free_virt(unsigned char*, int) */

void hwmem_free_virt(uchar *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint __len;

  iVar1 = getpagesize();
  uVar2 = iVar1 - 1;
  __len = param_2 + uVar2 + ((uint)param_1 & uVar2) & -iVar1;
  iVar1 = munmap((void *)((uint)param_1 & ~uVar2),__len);
  if (iVar1 == 0) {
    return;
  }
  printf("munmap failed virt=0x%x(0x%x), size=%d(%d)\n",(uint)param_1,(uint)param_1 & ~uVar2,param_2
         ,__len);
  return;
}
