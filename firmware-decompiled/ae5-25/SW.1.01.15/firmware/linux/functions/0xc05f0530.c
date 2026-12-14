// 功能：更新平台看门狗控制寄存器以请求停止计数。
// 名称：sp_wd_stop
// 地址：0xc05f0530
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 sp_wd_stop(void)

{
  _DAT_f0800630 = 0xab01;
  return 0;
}
