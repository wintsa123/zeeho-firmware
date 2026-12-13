// 功能：功能未能确认；可见对 crypto_alloc_shash、printk 的调用。
// 名称：drbg_init_hash_kernel
// 地址：0xc05111b4
// 组件：Linux
// 反编译器：Ghidra 12.2

int * drbg_init_hash_kernel(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int *piVar2;
  uint *puVar3;
  uint uVar4;

  piVar2 = (int *)crypto_alloc_shash(*(int *)(param_1 + 0x74) + 0x46,0,0,param_4,param_4);
  if ((int *)0xfffff000 < piVar2) {
    printk(&DAT_c075e730,*(int *)(param_1 + 0x74) + 0x46);
    return piVar2;
  }
  uVar4 = 0;
  if ((param_1 != 0) && (uVar4 = 0, *(int *)(param_1 + 0x74) != 0)) {
    uVar4 = (uint)*(byte *)(*(int *)(param_1 + 0x74) + 5);
  }
  if (uVar4 != *(uint *)(piVar2[0x18] + -0x40)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc0511200);
    (*pcVar1)();
  }
  puVar3 = (uint *)__kmalloc(*piVar2 + 0x40,0x24080c0);
  if (puVar3 == (uint *)0x0) {
    crypto_destroy_tfm(piVar2,piVar2 + 0x10);
    return (int *)&DAT_fffffff4;
  }
  *puVar3 = (uint)piVar2;
  *(uint **)(param_1 + 0x2c) = puVar3;
  puVar3[1] = 0;
  return *(int **)(piVar2[0x18] + 0x1c);
}
