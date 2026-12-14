// 功能：内部函数：作为内部辅助例程执行数据处理；调用 setgie、dsb，切换中断使能或执行内存屏障，返回处理结果。
// 名称：FUN_ram_02d10c58
// 地址：0x2d10c58
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined8 FUN_ram_02d10c58(undefined4 param_1)

{
  undefined4 *puVar1;

  puVar1 = *(undefined4 **)param_1;
  setgie(0);
  dsb();
  ipc = *puVar1;
  ipsw = puVar1[1];
  return *(undefined8 *)(puVar1 + 3);
}
