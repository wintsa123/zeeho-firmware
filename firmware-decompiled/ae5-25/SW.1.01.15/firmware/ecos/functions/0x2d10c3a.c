// 功能：内部函数：作为内部辅助例程执行数据处理；调用 setgie、dsb，读写参数对象字段，切换中断使能或执行内存屏障，返回处理结果。
// 名称：FUN_ram_02d10c3a
// 地址：0x2d10c3a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined8 FUN_ram_02d10c3a(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined1 auStack_110 [128];

  *param_2 = auStack_110 + 0x80;
  puVar1 = *(undefined4 **)param_1;
  setgie(0);
  dsb();
  ipc = *puVar1;
  ipsw = puVar1[1];
  return *(undefined8 *)(puVar1 + 3);
}
