// 功能：功能未能确认；可见对 odm_read_4byte 的调用。
// 名称：_iqk_backup_mac_bb_8821c
// 地址：0xfbd3c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void _iqk_backup_mac_bb_8821c
               (undefined4 param_1,int param_2,int param_3,int param_4,int param_5,byte param_6)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;

  puVar2 = (undefined4 *)(param_4 + -4);
  puVar4 = (undefined4 *)(param_2 + -4);
  do {
    puVar2 = puVar2 + 1;
    uVar1 = odm_read_4byte(param_1,*puVar2);
    puVar4 = puVar4 + 1;
    *puVar4 = uVar1;
  } while (puVar2 != (undefined4 *)(param_4 + 8));
  if (param_6 != 0) {
    puVar2 = (undefined4 *)(param_5 + -4);
    puVar4 = (undefined4 *)(param_3 + -4);
    puVar3 = puVar2 + param_6;
    do {
      puVar2 = puVar2 + 1;
      uVar1 = odm_read_4byte(param_1,*puVar2);
      puVar4 = puVar4 + 1;
      *puVar4 = uVar1;
    } while (puVar2 != puVar3);
  }
  return;
}
