// 功能：/proc/kmsg 的 read 回调：若文件为非阻塞(O_NONBLOCK)且 do_syslog(9) 显示无未读日志，返回 -EAGAIN(-11)；否则以 READ 动作(2)把内核环形日志读入用户缓冲，返回读取字节数或错误码。
// 名称：kmsg_read
// 地址：0xc04cba1c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 kmsg_read(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  if ((*(int *)(param_1 + 0x1c) << 0x14 < 0) && (iVar1 = do_syslog(9,0,0,1), iVar1 == 0)) {
    return 0xfffffff5;
  }
  uVar2 = do_syslog(2,param_2,param_3,1);
  return uVar2;
}
