// 功能：实现 AUDIF_HW_Init：初始化、分配或创建对象并建立所需关联；调用 plf_mem_init、regs0_init、plf_mem_noncache_alloc、pthread_attr_init、pthread_attr_setinheritsched，操作全局量 DAT_00043670、DAT_00043674，返回处理结果。
// 名称：AUDIF_HW_Init
// 地址：0x27b8c
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AUDIF_HW_Init() */

undefined4 AUDIF_HW_Init(void)

{
  sched_param local_38;
  pthread_attr_t pStack_34;

  plf_mem_init();
  regs0_init();
  DAT_00043670 = plf_mem_noncache_alloc(0x10000);
  pthread_attr_init(&pStack_34);
  pthread_attr_setinheritsched(&pStack_34,1);
  pthread_attr_setschedpolicy(&pStack_34,2);
  local_38.__sched_priority = sched_get_priority_max(1);
  pthread_attr_setschedparam(&pStack_34,&local_38);
  pthread_create((pthread_t *)&DAT_00043674,&pStack_34,(__start_routine *)&LAB_00027b80_1,
                 (void *)0x2);
  pthread_attr_destroy(&pStack_34);
  IPC_RegFunc(0,AudioFileIPCFunction);
  return 0;
}
