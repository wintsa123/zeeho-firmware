// 功能：请求把 tick 切换到单次模式：检查设备存在性、运行状态和 oneshot 能力，保存新处理函数并初始化相关状态；失败时打印对应原因。
// 名称：tick_switch_to_oneshot
// 地址：0xc044ef94
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
tick_switch_to_oneshot(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;

  puVar1 = DAT_c0816c20;
  if (DAT_c0816c20 == (undefined4 *)0x0) {
    printk(&DAT_c07509f4);
    printk(" no tick device\n");
    return 0xffffffea;
  }
  if (((int)(DAT_c0816c20[0xd] << 0x1e) < 0) && ((DAT_c0816c20[0xd] & 0x10) == 0)) {
    DAT_c0816c24 = 1;
    *DAT_c0816c20 = param_1;
    clockevents_switch_state(puVar1,3,&DAT_c0816c20,1,param_4);
    return 0;
  }
  printk(&DAT_c07509f4);
  if ((int)(puVar1[0xd] << 0x1b) < 0) {
    printk(" %s is not functional.\n",puVar1[0x19]);
    return 0xffffffea;
  }
  printk(" %s does not support one-shot mode.\n",puVar1[0x19]);
  return 0xffffffea;
}
