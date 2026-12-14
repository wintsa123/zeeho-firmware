// 功能：销毁 sg_device：关中断从全局 idr 移除设备编号，释放磁盘对象并 kfree 设备结构。
// 名称：sg_device_destroy
// 地址：0xc05a4f1c
// 组件：Linux
// 反编译器：Ghidra 12.2

void sg_device_destroy(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;

  disableIRQinterrupts();
  idr_remove(&DAT_c0849ab8,*(undefined4 *)(param_1 + -0x24));
  put_disk(*(undefined4 *)(param_1 + -8));
  kfree(param_1 + -0x40,extraout_r1,extraout_r2,param_4);
  return;
}
