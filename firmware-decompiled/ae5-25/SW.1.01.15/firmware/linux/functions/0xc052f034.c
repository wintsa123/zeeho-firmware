// 功能：功能未能确认；可见对 kmem_cache_alloc、disableIRQinterrupts 的调用。
// 名称：idr_layer_alloc
// 地址：0xc052f034
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void idr_layer_alloc(uint param_1,int param_2)

{
  int iVar1;
  undefined1 auStack_90 [128];

  if (param_2 == 0) {
    iVar1 = kmem_cache_alloc(_DAT_c08480b8,param_1 | 0x8200);
    if (iVar1 == 0) {
      if (((*(uint *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 4) & 0x1fff00) != 0) ||
         (DAT_c081cf70 == 0)) {
        kmem_cache_alloc(_DAT_c08480b8,param_1 | 0x8000);
        return;
      }
      iVar1 = *(int *)(DAT_c081cf70 + 8);
      *(undefined4 *)(DAT_c081cf70 + 8) = 0;
      DAT_c081cf6c = DAT_c081cf6c + -1;
      DAT_c081cf70 = iVar1;
    }
  }
  else {
    disableIRQinterrupts();
    iVar1 = *(int *)(param_2 + 0x14);
    if (iVar1 != 0) {
      *(undefined4 *)(param_2 + 0x14) = *(undefined4 *)(iVar1 + 8);
      *(int *)(param_2 + 0x10) = *(int *)(param_2 + 0x10) + -1;
      *(undefined4 *)(iVar1 + 8) = 0;
    }
  }
  return;
}
