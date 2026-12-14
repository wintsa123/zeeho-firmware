// 功能：按锁编号执行平台 TSET 释放操作，编号不合法时记录错误。
// 名称：sp_tset_unlock
// 地址：0xc04195ac
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sp_tset_unlock(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 < 0x20) {
    *(undefined4 *)(param_1 * 4 + -0xf7ffa80) = 0;
    return 0;
  }
  printk(&DAT_c074b900,param_1,param_3,param_1,param_4);
  return 0xffffffff;
}
