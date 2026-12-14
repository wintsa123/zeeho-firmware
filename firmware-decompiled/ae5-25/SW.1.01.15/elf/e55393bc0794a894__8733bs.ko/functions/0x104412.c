// 功能：实现 _iq_calibrate_8733b_init：初始化、分配或创建对象并建立所需关联；调用 printk，使用字符串 "%s%sRTW: [RF] [IQK]=====>PHY_IQCalibrate_8733…"，根据条件分支处理，包含循环遍历。
// 名称：_iq_calibrate_8733b_init
// 地址：0x104412
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void _iq_calibrate_8733b_init(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined1 *puVar2;
  undefined4 *puVar4;
  undefined4 *puVar3;

  if (((*(uint *)(param_1 + 0x27c8) & 2) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [IQK]=====>PHY_IQCalibrate_8733B_Init\n",&_LC7,&_LC7,rtw_drv_log_level,
           param_4);
  }
  *(undefined1 *)(param_1 + 0x59e2) = 1;
  *(undefined1 *)(param_1 + 0x59e4) = 1;
  *(undefined1 *)(param_1 + 0x59e0) = 1;
  *(undefined4 *)(param_1 + 0x5d9c) = 0x200;
  *(undefined4 *)(param_1 + 0x5da0) = 0;
  *(undefined4 *)(param_1 + 0x5dac) = 0x200;
  *(undefined4 *)(param_1 + 0x5db4) = 0;
  *(undefined4 *)(param_1 + 0x5db0) = 0x200;
  *(undefined4 *)(param_1 + 0x5db8) = 0;
  *(undefined1 *)(param_1 + 0x59e3) = 1;
  *(undefined1 *)(param_1 + 0x59e5) = 1;
  *(undefined1 *)(param_1 + 0x59e1) = 1;
  *(undefined4 *)(param_1 + 0x5da4) = 0x200;
  *(undefined4 *)(param_1 + 0x5da8) = 0;
  *(undefined4 *)(param_1 + 0x5dbc) = 0x200;
  *(undefined4 *)(param_1 + 0x5dc4) = 0;
  *(undefined4 *)(param_1 + 24000) = 0x200;
  *(undefined4 *)(param_1 + 0x5dc8) = 0;
  puVar1 = (undefined4 *)(param_1 + 0x5d48);
  puVar2 = (undefined1 *)(param_1 + 0x5d30);
  puVar3 = (undefined4 *)(param_1 + 0x5a20);
  do {
    puVar4 = puVar3 + 1;
    *puVar3 = 0;
    *puVar1 = 0;
    *(undefined2 *)(puVar3 + 0xce) = 0;
    puVar1[6] = 0;
    *(undefined1 *)(puVar3 + 2) = 1;
    *(undefined1 *)((int)puVar3 + 9) = 1;
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar1[1] = 0;
    *(undefined2 *)((int)puVar3 + 0x33a) = 0;
    puVar1[7] = 0;
    *(undefined1 *)((int)puVar3 + 10) = 1;
    *(undefined1 *)((int)puVar3 + 0xb) = 1;
    puVar2[3] = 0;
    puVar2[4] = 0;
    puVar1 = puVar1 + 2;
    puVar2 = puVar2 + 6;
    puVar3 = puVar4;
  } while (puVar4 != (undefined4 *)(param_1 + 0x5a28));
  return;
}
