// 功能：功能未能确认；可见向文件流写入数据的操作。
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
