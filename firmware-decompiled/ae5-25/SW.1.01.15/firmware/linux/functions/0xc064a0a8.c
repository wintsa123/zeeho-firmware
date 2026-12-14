// 功能：把日志记录器绑定到网络命名空间的协议族槽位：校验 pf<=12，持锁按名称查找 logger，找到则写入 net->nf_loggers[pf] 返回 0，未找到返回 -ENOENT。
// 名称：nf_log_bind_pf
// 地址：0xc064a0a8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 nf_log_bind_pf(int param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;

  if (0xc < param_2) {
    return 0xffffffea;
  }
  mutex_lock(&DAT_c082fadc);
  iVar1 = __find_logger(param_2,*param_3);
  if (iVar1 == 0) {
    mutex_unlock(&DAT_c082fadc);
    return 0xfffffffe;
  }
  *(undefined4 **)(param_1 + (param_2 + 0x11a) * 4) = param_3;
  mutex_unlock(&DAT_c082fadc);
  return 0;
}
