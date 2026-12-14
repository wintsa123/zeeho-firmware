// 功能：netfilter logger 列表的 seq_file start 回调：获取 logger 互斥锁并检查位置小于 13（协议族数），越界返回 NULL。
// 名称：seq_start
// 地址：0xc0649f70
// 组件：Linux
// 反编译器：Ghidra 12.2

uint * seq_start(undefined4 param_1,uint *param_2)

{
  mutex_lock(&DAT_c082fadc);
  if ((int)(uint)(*param_2 < 0xd) <= (int)param_2[1]) {
    param_2 = (uint *)0x0;
  }
  return param_2;
}
