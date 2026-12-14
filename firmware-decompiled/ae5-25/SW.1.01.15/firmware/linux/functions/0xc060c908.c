// 功能：hidraw 写入口：持全局 hidraw 互斥锁，把用户数据经 hidraw_send_report 按输出报告方式发出。
// 名称：hidraw_write
// 地址：0xc060c908
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 hidraw_write(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  mutex_lock(&DAT_c082dce4);
  uVar1 = hidraw_send_report(param_1,param_2,param_3,1,param_4);
  mutex_unlock(&DAT_c082dce4);
  return uVar1;
}
