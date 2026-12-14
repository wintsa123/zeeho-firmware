// 功能：实现 write：设置、写入或发送数据；调用 AudioAutoDump::write、pthread_mutex_lock、fwrite、pthread_mutex_unlock，根据条件分支处理，返回处理结果。
// 名称：write
// 地址：0x2e520
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* AudioAutoDump::write(unsigned char*, unsigned int) */

void __thiscall AudioAutoDump::write(AudioAutoDump *this,uchar *param_1,uint param_2)

{
  pthread_mutex_lock((pthread_mutex_t *)(this + 8));
  if (this[4] != (AudioAutoDump)0x0) {
    fwrite(param_1,1,param_2,*(FILE **)this);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 8));
  return;
}
