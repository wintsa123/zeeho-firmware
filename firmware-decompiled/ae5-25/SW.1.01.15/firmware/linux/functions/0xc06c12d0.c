// 功能：释放packet socket块环形缓冲区：逐块vfree/free_pages并kfree块数组。
// 名称：free_pg_vec
// 地址：0xc06c12d0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void free_pg_vec(uint *param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  uint *puVar3;
  uint *puVar2;

  if (param_3 != 0) {
    puVar2 = param_1;
    do {
      puVar3 = puVar2 + 1;
      uVar1 = *puVar2;
      if (uVar1 != 0) {
        if (uVar1 < 0xff800000 && (_DAT_c0842508 + 0x800000U & 0xff800000) <= uVar1) {
          vfree();
        }
        else {
          free_pages(uVar1,param_2);
        }
        *puVar2 = 0;
      }
      puVar2 = puVar3;
    } while (param_1 + param_3 != puVar3);
  }
  kfree(param_1);
  return;
}
