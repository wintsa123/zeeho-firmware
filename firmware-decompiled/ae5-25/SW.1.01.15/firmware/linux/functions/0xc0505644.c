// 功能：功能未能确认；可见对 __kmalloc、mmiocpy 的调用。
// 名称：setkey
// 地址：0xc0505644
// 组件：Linux
// 反编译器：Ghidra 12.2

void setkey(char *__key)

{
  int iVar1;
  void *in_r1;
  uint in_r2;
  uint uVar2;
  int iVar3;
  void *__dest;
  uint uVar4;

  iVar3 = *(int *)(__key + 0x20);
  uVar2 = *(uint *)__key;
  uVar4 = *(uint *)(iVar3 + 0x1c);
  *(uint *)__key = uVar2 & 0xfffff;
  if ((in_r2 < *(uint *)(iVar3 + 0xac)) || (*(uint *)(iVar3 + 0xb0) < in_r2)) {
    *(uint *)__key = uVar2 & 0xfffff | 0x200000;
  }
  else {
    if (((uint)in_r1 & uVar4) == 0) {
                    /* WARNING: Could not recover jumptable at 0xc050567a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iVar3 + 0xb4))();
      return;
    }
    uVar2 = *(uint *)(iVar3 + 0x1c);
    iVar1 = __kmalloc(in_r2 + uVar2,0x2080020);
    if (iVar1 != 0) {
      __dest = (void *)(iVar1 + uVar2 & ~uVar2);
      mmiocpy(__dest,in_r1,in_r2);
      (**(code **)(iVar3 + 0xb4))(__key,__dest);
      if (in_r2 != 0) {
        __memzero(__dest);
      }
      kfree(iVar1);
    }
  }
  return;
}
