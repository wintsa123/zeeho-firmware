// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 block、_init，包含循环遍历。
// 名称：FUN_0000913c
// 地址：0x913c
// 组件：gio-querymodules
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00009168) */

void FUN_0000913c(EVP_PKEY_CTX *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;

  _init(param_1);
  puVar2 = (undefined4 *)0x11368;
  iVar1 = 0;
  do {
    iVar1 = iVar1 + 1;
    puVar2 = puVar2 + 1;
    (*(code *)*puVar2)(param_1,param_2,param_3,(code *)*puVar2,param_4);
  } while (iVar1 != 1);
  return;
}
