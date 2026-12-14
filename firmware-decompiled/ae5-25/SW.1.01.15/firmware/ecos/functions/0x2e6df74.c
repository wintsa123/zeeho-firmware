// 功能：内部函数：作为内部辅助例程执行数据处理；调用 setgie、dsb、cctl、msync，切换中断使能或执行内存屏障，返回处理结果。
// 名称：FUN_ram_02e6df74
// 地址：0x2e6df74
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e6df74(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  setgie(0);
  dsb();
  cctl(param_1,param_1,0,0xf);
  cctl(param_3,0,0,4);
  cctl(param_3,0,0,3);
  dsb();
  cctl(0,0,0,0);
  cctl(0,0,0,7);
  dsb();
  cctl(param_3,0,0,3);
  cctl(0,0,0,0);
  dsb();
  msync(0);
  dsb();
  return 0;
}
