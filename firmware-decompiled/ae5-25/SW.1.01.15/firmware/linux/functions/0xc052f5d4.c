// 功能：功能未能确认；可见对 SBORROW4、kmem_cache_alloc 的调用。
// 名称：ida_pre_get
// 地址：0xc052f5d4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 ida_pre_get(int param_1,uint param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  byte in_Q;
  uint in_cpsr;

  uVar2 = *(uint *)(param_1 + 0x10);
  if (uVar2 < 8) {
    do {
      cVar7 = SBORROW4(uVar2,7);
      cVar6 = 6 < uVar2;
      cVar5 = uVar2 == 7;
      cVar4 = (int)(uVar2 - 7) < 0;
      iVar1 = kmem_cache_alloc(_DAT_c08480b8,param_2 | 0x8000,param_3);
      if (iVar1 == 0) goto LAB_c052f64e;
      param_3 = (uint)(byte)(cVar4 << 4 | cVar5 << 3 | cVar6 << 2 | cVar7 << 1 | in_Q) << 0x1b;
      disableIRQinterrupts();
      uVar3 = *(undefined4 *)(param_1 + 0x14);
      *(int *)(param_1 + 0x14) = iVar1;
      *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
      *(undefined4 *)(iVar1 + 8) = uVar3;
      in_Q = (in_cpsr >> 0x1b & 1) != 0;
      uVar2 = *(uint *)(param_1 + 0x10);
      in_cpsr = in_cpsr & 0xffffff00;
    } while (uVar2 < 8);
  }
  if (*(int *)(param_1 + 0x18) == 0) {
    if ((int)(param_2 << 0x1f) < 0) {
      iVar1 = __kmalloc(0x80,param_2);
    }
    else {
      iVar1 = kmem_cache_alloc(_DAT_c08424b0,param_2,param_3);
    }
    if (iVar1 != 0) {
      free_bitmap(param_1);
      return 1;
    }
LAB_c052f64e:
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}
