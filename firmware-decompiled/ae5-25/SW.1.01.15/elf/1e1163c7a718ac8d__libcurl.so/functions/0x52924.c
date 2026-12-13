// 功能：功能未能确认；可见对 BIO_get_data、BIO_clear_flags 的调用。
// 名称：FUN_00052924
// 地址：0x52924
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

uint FUN_00052924(BIO *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int local_14;

  iVar1 = BIO_get_data();
  local_14 = 0x37;
  iVar4 = *(int *)(iVar1 + 8);
  uVar2 = FUN_0001ccbc(*(undefined4 *)(iVar1 + 4),*(undefined4 *)(iVar4 + 0x18),param_2,param_3,
                       &local_14);
  BIO_clear_flags(param_1,0xf);
  uVar3 = uVar2 >> 0x1f;
  if (local_14 != 0x51) {
    uVar3 = 0;
  }
  *(int *)(*(int *)(iVar4 + 0x14) + 0x10) = local_14;
  if (uVar3 != 0) {
    BIO_set_flags(param_1,10);
  }
  return uVar2;
}
