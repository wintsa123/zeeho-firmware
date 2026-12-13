// 功能：功能未能确认；可见函数指针操作。
// 名称：halbtcoutsrc_Read_scbd_32bit
// 地址：0xa6578
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

uint halbtcoutsrc_Read_scbd_32bit(int param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x2f4);
  if (*(char *)(iVar2 + 0x14) == '\0') {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(param_1 + 0x388))
                      (param_1,*(undefined4 *)(iVar2 + 0x18),*(code **)(param_1 + 0x388),iVar2,
                       param_4);
    uVar1 = uVar1 & 0x7fffffff;
    *param_2 = uVar1;
    *(uint *)(param_1 + 0x1d8) = uVar1;
  }
  return uVar1;
}
