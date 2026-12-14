// 功能：内部函数：作为内部辅助例程执行数据处理；调用 rtw_hal_write_bbreg，操作全局量 LAB_000ac6b0、LAB_000ac636，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000ac5b4
// 地址：0xac5b4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void FUN_000ac5b4(int param_1)

{
  char cVar1;
  byte bVar2;
  uint uVar3;

  *(undefined1 *)(param_1 + 0x368c) = 0;
  *(undefined1 *)(param_1 + 0x368d) = 0;
  rtw_hal_write_bbreg(param_1,0xa00,3);
  rtw_hal_write_bbreg(param_1,0xa00,8,1);
  cVar1 = *(char *)(*(int *)(param_1 + 0x14) + 1);
  uVar3 = (uint)(byte)(cVar1 - 6);
  if (uVar3 < 0x20) {
    if ((0xe003fe3fU >> uVar3 & 1) == 0) {
LAB_000ac6b0:
      rtw_hal_write_bbreg(param_1,0xa14,0x300,0);
      rtw_hal_write_bbreg(param_1,0xc08,0x10000,0);
      rtw_hal_write_bbreg(param_1,0x824,0x4000,0);
      rtw_hal_write_bbreg(param_1,0x82c,0x4000,0);
      rtw_hal_write_bbreg(param_1,0xb34,0x4000,0);
    }
  }
  else if (7 < (byte)(cVar1 - 0x2aU)) goto LAB_000ac6b0;
  rtw_hal_write_bbreg(param_1,0x100,0x100,0);
  rtw_hal_write_bbreg(param_1,0x100,0x100,1);
  cVar1 = *(char *)(*(int *)(param_1 + 0x14) + 1);
  uVar3 = (uint)(byte)(cVar1 - 6);
  if (uVar3 < 0x20) {
    if ((0xfce3fe3fU >> uVar3 & 1) != 0) goto LAB_000ac636;
  }
  else if ((byte)(cVar1 - 0x27U) < 0xb) goto LAB_000ac636;
  rtw_hal_write_bbreg(param_1,0x820,0xffffffff,0x1000100);
  rtw_hal_write_bbreg(param_1,0x828,0xffffffff,0x1000100);
LAB_000ac636:
  bVar2 = *(byte *)(*(int *)(param_1 + 0x14) + 1);
  uVar3 = (uint)(byte)(bVar2 - 0xc);
  if (uVar3 < 0x1e) {
    uVar3 = (0x3bfff007U >> uVar3 ^ 1) & 1;
  }
  else {
    uVar3 = 1;
  }
  if (uVar3 != 1 || bVar2 < 3) {
    rtw_hal_write_bbreg(param_1,0xa70,0x4000,0);
  }
  return;
}
