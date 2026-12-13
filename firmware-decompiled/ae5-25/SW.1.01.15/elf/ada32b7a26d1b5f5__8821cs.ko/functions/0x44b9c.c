// 功能：功能未能确认；可见调用方 rtw_restrict_trx_path_bmp_by_trx_num_lmt。
// 名称：FUN_00044b9c
// 地址：0x44b9c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void FUN_00044b9c(byte *param_1,byte *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;

  if (*param_2 <= param_3) {
    return;
  }
  uVar1 = 3;
  do {
    if ((*param_1 >> (uVar1 & 0xff) & 1) != 0) {
      *param_1 = *param_1 & ~(byte)(1 << (uVar1 & 0xff));
      *param_2 = *param_2 - 1;
    }
    uVar1 = uVar1 - 1;
    uVar2 = ~uVar1 >> 0x1f;
    if (*param_2 <= param_3) {
      uVar2 = 0;
    }
  } while (uVar2 != 0);
  return;
}
