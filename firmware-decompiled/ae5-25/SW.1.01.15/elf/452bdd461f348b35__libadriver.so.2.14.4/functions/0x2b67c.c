// 功能：实现 audioPrint：输出日志或调试信息；调用 pthread_mutex_lock、vsnprintf、FUN_0002b60c、__android_log_print、pthread_mutex_unlock，使用字符串 "AudioService"，并访问全局量 DAT_000436e0，根据条件分支处理。
// 名称：audioPrint
// 地址：0x2b67c
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* audioPrint(char const*, char const*, char const*, char const*, int, char const*, ...) */

void audioPrint(char *param_1,char *param_2,char *param_3,char *param_4,int param_5,char *param_6,
               ...)

{
  uint uVar1;
  undefined1 uStack00000008;

  pthread_mutex_lock((pthread_mutex_t *)&DAT_000436e0);
  if (param_6 != (char *)0x0) {
    vsnprintf(&DAT_000436f8,0xff,param_6,&uStack00000008);
  }
  if (param_1 != (char *)0x0) {
    FUN_0002b60c(param_1,param_2,param_3,param_4,param_5);
  }
  uVar1 = (uint)DAT_000436a1;
  if (uVar1 - 0x33 < 2) {
    __android_log_print(6,"AudioService",&DAT_000306f0,&DAT_000436a3,&DAT_000436f8);
  }
  else if (uVar1 == 0x32) {
    __android_log_print(5,"AudioService",&DAT_000306f0,&DAT_000436a3,&DAT_000436f8);
  }
  else if (uVar1 == 0x31) {
    __android_log_print(4,"AudioService",&DAT_000306f0,&DAT_000436a3,&DAT_000436f8);
  }
  else if (uVar1 == 0x30) {
    __android_log_print(3,"AudioService",&DAT_000306f0,&DAT_000436a3,&DAT_000436f8);
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_000436e0);
  return;
}
