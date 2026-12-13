// 功能：启动 main。
// 名称：start_main
// 地址：0x392b0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 start_main(void)

{
  undefined4 uVar1;
  int iVar2;
  pthread_t local_38;
  pthread_attr_t pStack_34;

  uVar1 = Blueware_Revision();
  bw_debug(0,"[BLUEWARE:INIT][%s][V:%d][R:%d]","20260514T191508",0x274,uVar1);
  bw_debug(0,"creat-thread:%p",&LAB_00038624_1);
  pthread_attr_init(&pStack_34);
  pthread_attr_setdetachstate(&pStack_34,1);
  iVar2 = pthread_create(&local_38,&pStack_34,(__start_routine *)&LAB_00038624_1,(void *)0x0);
  bw_debug(0,"start-thread:0x%08x,%d",local_38,iVar2);
  pthread_attr_destroy(&pStack_34);
  return 0;
}
