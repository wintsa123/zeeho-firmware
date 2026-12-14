// 功能：按配置决定是否创建控制台串口：读取全局配置 0x14 为 "1" 时打开 /dev/bw_serial 并以 detached 线程 LAB_0003984c_1 启动控制台读写。
// 名称：console_init
// 地址：0x3997c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void console_init(void)

{
  char *pcVar1;
  long lVar2;
  int iVar3;
  pthread_t local_38;
  pthread_attr_t pStack_34;

  pcVar1 = (char *)get_global_config(0x14);
  if (*pcVar1 != '\0') {
    pcVar1 = (char *)get_global_config(0x14);
    lVar2 = strtol(pcVar1,(char **)0x0,10);
    if (lVar2 == 1) {
      DAT_000d7634 = open("/dev/bw_serial",0x902);
      if (-1 < DAT_000d7634) {
        bw_debug(0,"creat-thread:%p",&LAB_0003984c_1);
        pthread_attr_init(&pStack_34);
        pthread_attr_setdetachstate(&pStack_34,1);
        iVar3 = pthread_create(&local_38,&pStack_34,(__start_routine *)&LAB_0003984c_1,(void *)0x0);
        bw_debug(0,"start-thread:0x%08x,%d",local_38,iVar3);
        pthread_attr_destroy(&pStack_34);
      }
    }
  }
  return;
}
