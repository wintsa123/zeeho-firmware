// 功能：功能未能确认；可见对 rf_type_to_default_trx_bmp 的调用。
// 名称：rtw_hal_get_trx_path
// 地址：0x9ae94
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_hal_get_trx_path(int param_1,uint *param_2,uint *param_3,uint *param_4)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;

  iVar3 = *(int *)(param_1 + 0x104);
  uVar2 = (uint)*(byte *)(*(int *)(iVar3 + 0x4558) + 0x33a);
  if (param_2 != (uint *)0x0) {
    *param_2 = uVar2;
  }
  if (param_3 != (uint *)0x0 || param_4 != (uint *)0x0) {
    bVar1 = *(byte *)(*(int *)(iVar3 + 0x4558) + 0x339);
    uVar4 = (uint)(bVar1 >> 4);
    if ((bVar1 & 0xf) == 0 && uVar4 == 0) {
      rf_type_to_default_trx_bmp(uVar2,param_3,param_4,param_4,param_4);
    }
    else if ((param_3 == (uint *)0x0) || (*param_3 = uVar4, param_4 != (uint *)0x0)) {
      *param_4 = *(byte *)(*(int *)(iVar3 + 0x4558) + 0x339) & 0xf;
    }
  }
  return;
}
