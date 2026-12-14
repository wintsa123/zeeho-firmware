// 功能：IOP 待机域控制：参数 0/1 写 f0800004=0x100000/0x100010，其他参数打印并返回 1。
// 名称：psu_standby_iop
// 地址：0xc041b310
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 psu_standby_iop(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == 0) {
    _DAT_f0800004 = 0x100000;
    return 0;
  }
  if (param_1 == 1) {
    _DAT_f0800004 = 0x100010;
    return 0;
  }
  printk(&DAT_c074c5c4,"psu_standby_iop",0x22,_DAT_f0800004,param_4);
  return 1;
}
