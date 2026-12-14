// 功能：内部函数：作为内部辅助例程执行数据处理；调用 dsb，读写参数对象字段，切换中断使能或执行内存屏障。
// 名称：FUN_ram_02e68c28
// 地址：0x2e68c28
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e68c28(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = 0;
  psw = param_2;
  dsb();
  return;
}
