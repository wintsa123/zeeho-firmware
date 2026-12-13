// 功能：功能未能确认；可见对 _init 的调用。
// 名称：FUN_0000c314
// 地址：0xc314
// 组件：gtester
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0000c340) */

void FUN_0000c314(EVP_PKEY_CTX *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;

  _init(param_1);
  puVar2 = (undefined4 *)0x14ffc;
  iVar1 = 0;
  do {
    iVar1 = iVar1 + 1;
    puVar2 = puVar2 + 1;
    (*(code *)*puVar2)(param_1,param_2,param_3,(code *)*puVar2,param_4);
  } while (iVar1 != 1);
  return;
}
