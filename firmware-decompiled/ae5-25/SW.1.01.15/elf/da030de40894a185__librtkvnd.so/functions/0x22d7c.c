// 功能：打开 btcoex_chrdev。
// 名称：open_btcoex_chrdev
// 地址：0x22d7c
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

undefined4 open_btcoex_chrdev(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  undefined4 uVar6;
  pthread_attr_t pStack_44;

  FUN_0001f620("open_btcoex_chrdev\n");
  pthread_mutex_lock((pthread_mutex_t *)(rtk_prof + 0x4c));
  cVar1 = rtk_prof[0xb4];
  if (rtk_prof[0xb4] == '\0') {
    rtk_prof[0xb4] = '\x01';
    rtk_prof._184_4_ = open("/dev/rtk_btcoex",2);
    uVar2 = stdout;
    if ((int)rtk_prof._184_4_ < 0) {
      uVar6 = 0xffffffff;
      piVar4 = __errno_location();
      pcVar5 = strerror(*piVar4);
      bw_debug(uVar2,"open rtk_btcoex error...%s\n",pcVar5);
      rtk_prof[0xb4] = cVar1;
      pthread_mutex_unlock((pthread_mutex_t *)(rtk_prof + 0x4c));
    }
    else {
      pthread_attr_init(&pStack_44);
      iVar3 = pthread_create((pthread_t *)(rtk_prof + 0x68),&pStack_44,FUN_0002299c + 1,(void *)0x0)
      ;
      if (iVar3 == 0) {
        pthread_attr_destroy(&pStack_44);
        pthread_mutex_unlock((pthread_mutex_t *)(rtk_prof + 0x4c));
        uVar6 = 0;
      }
      else {
        uVar6 = 0xffffffff;
        bw_debug(stdout,"create coexchr_receive_thread failed!");
        pthread_attr_destroy(&pStack_44);
        rtk_prof[0xb4] = cVar1;
        pthread_mutex_unlock((pthread_mutex_t *)(rtk_prof + 0x4c));
      }
    }
  }
  else {
    uVar6 = 0xffffffff;
    bw_debug(stdout,"udp_receive_thread already exit");
    pthread_mutex_unlock((pthread_mutex_t *)(rtk_prof + 0x4c));
  }
  return uVar6;
}
