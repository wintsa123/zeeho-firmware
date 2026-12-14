// 功能：实现 _iq_calibrate_8821c_init：初始化、分配或创建对象并建立所需关联；调用 printk，使用字符串 "%s%sRTW: [RF] [IQK]=====>PHY_IQCalibrate_8821…"，并访问全局量 DAT_001b6279，根据条件分支处理。
// 名称：_iq_calibrate_8821c_init
// 地址：0xfe1b8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void _iq_calibrate_8821c_init(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  undefined4 *puVar7;

  if (DAT_001b6279 != '\0') {
    DAT_001b6279 = '\0';
    if (((*(uint *)(param_1 + 0x718) & 2) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] [IQK]=====>PHY_IQCalibrate_8821C_Init\n",&_LC9,&_LC9,rtw_drv_log_level,
             param_4);
    }
    *(undefined1 *)(param_1 + 0x3921) = 1;
    *(undefined4 *)(param_1 + 0x3924) = 0x20000000;
    *(undefined1 *)(param_1 + 0x3922) = 1;
    *(undefined4 *)(param_1 + 0x3928) = 0x20000000;
    *(undefined1 *)(param_1 + 0x3920) = 1;
    puVar6 = (undefined1 *)(param_1 + 0x3ae0);
    puVar1 = (undefined4 *)(param_1 + 0x3980);
    puVar5 = (undefined4 *)(param_1 + 0x39a0);
    puVar2 = (undefined4 *)(param_1 + 0x395c);
    puVar4 = (undefined4 *)(param_1 + 0x3954);
    do {
      puVar7 = puVar4 + 1;
      *puVar4 = 0;
      puVar4[0x66] = 0;
      *(undefined2 *)(puVar2 + 0x66) = 0;
      puVar4[0x69] = 0;
      *(undefined1 *)puVar2 = 1;
      puVar4 = puVar1 + -8;
      do {
        puVar3 = puVar4 + 1;
        *puVar4 = 0;
        puVar4[0x30] = 0;
        puVar4 = puVar3;
      } while (puVar3 != puVar1);
      *(undefined1 *)((int)puVar2 + 1) = 1;
      puVar4 = puVar1;
      do {
        puVar3 = puVar4 + 1;
        *puVar4 = 0;
        puVar4[0x30] = 0;
        puVar4 = puVar3;
      } while (puVar3 != puVar5);
      *puVar6 = 0;
      puVar6[1] = 0;
      puVar6[2] = 0;
      puVar2 = (undefined4 *)((int)puVar2 + 2);
      puVar6 = puVar6 + 3;
      puVar1 = puVar1 + 0x10;
      puVar5 = puVar5 + 0x10;
      puVar4 = puVar7;
    } while (puVar7 != (undefined4 *)(param_1 + 0x395c));
  }
  return;
}
