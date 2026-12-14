// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 block、FUN_00027464、FUN_00027428、CRYPTO_free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000253a8
// 地址：0x253a8
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000274d8) */

void FUN_000253a8(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  if (param_1[5] != 0) {
    FUN_00027464(*param_1);
  }
  if (param_1[4] != 0) {
    FUN_00027428(*param_1);
  }
  puVar1 = param_1 + 0xaa;
  do {
    puVar2 = puVar1 + 0xc;
    CRYPTO_free((void *)puVar1[7]);
    puVar1[7] = 0;
    puVar1 = puVar2;
  } while (puVar2 != param_1 + 0x22a);
  return;
}
