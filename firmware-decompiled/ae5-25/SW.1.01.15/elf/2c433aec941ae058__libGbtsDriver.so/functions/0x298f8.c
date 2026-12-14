// 功能：实现 bt_vendor_open_mct：初始化、分配或创建对象并建立所需关联；调用 Pwd_mcu_inter、get_server_addr6、driver_get_time_ms、driver_get_log_level、fprintf，使用字符串 "[GOC-D] bt_vendor_open_mct 20040401 %p,%p%s"，并访问全局量 DAT_00143b9c，根据条件分支处理。
// 名称：bt_vendor_open_mct
// 地址：0x298f8
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 * bt_vendor_open_mct(void)

{
  FILE *pFVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  sched_param sStack_4c;
  pthread_attr_t pStack_48;
  undefined4 local_24;
  undefined4 local_20;
  undefined2 local_1c;

  local_20 = 0xa1180d00;
  local_1c = 0x9988;
  local_24 = 1;
  Pwd_mcu_inter();
  get_server_addr6(&local_20);
  iVar2 = driver_get_time_ms();
  iVar3 = driver_get_log_level();
  if (1 < iVar3) {
    fprintf(stdout,"[GOC-D] bt_vendor_open_mct 20040401 %p,%p%s",&BLUETOOTH_VENDOR_LIB_INTERFACE,
            DAT_00143b9c,"\n");
  }
  (*DAT_00143b9c)(&DAT_00131370,&local_20);
  iVar3 = driver_get_log_level();
  pFVar1 = stdout;
  if (1 < iVar3) {
    iVar3 = driver_get_time_ms();
    fprintf(pFVar1,"[GOC-D] mct init over init use time:%d ms%s",iVar3 - iVar2,"\n");
  }
  iVar3 = (*DAT_00143ba0)(0,&local_24);
  if ((iVar3 < 0) && (iVar4 = driver_get_log_level(), 0 < iVar4)) {
    fprintf(stderr,"[GOC-E] BT_VND_OP_POWER_CTRL error,result:%d%s",iVar3,"\n");
  }
  iVar3 = driver_get_log_level();
  pFVar1 = stderr;
  if (0 < iVar3) {
    iVar3 = driver_get_time_ms();
    fprintf(pFVar1,"[GOC-E] BT_VND_OP_POWER_CTRL use time:%d ms%s",iVar3 - iVar2,"\n");
  }
  iVar3 = (*DAT_00143ba0)(3,&DAT_0013135c);
  iVar4 = driver_get_log_level();
  pFVar1 = stderr;
  if (0 < iVar4) {
    iVar4 = driver_get_time_ms();
    fprintf(pFVar1,"[GOC-E] BT_VND_OP_USERIAL_OPEN use time:%d ms%s",iVar4 - iVar2,"\n");
  }
  if (iVar3 < 0) {
    iVar2 = driver_get_log_level();
    if (0 < iVar2) {
      fprintf(stderr,"[GOC-E] userial_open: wrong numbers of open fd in vendor lib [%d]!%s",iVar3,
              "\n");
    }
    iVar2 = driver_get_log_level();
    if (0 < iVar2) {
      fprintf(stderr,"[GOC-E] userial_open: HCI UART expects only one open fd%s","\n");
    }
    (*DAT_00143ba0)(4,0);
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  iVar2 = driver_get_log_level();
  if (1 < iVar2) {
    fprintf(stdout,"[GOC-D] userial_open succeed,fd:%d,%d,%d,%d%s",DAT_0013135c,DAT_00131360,
            DAT_00131364,DAT_00131368,"\n");
  }
  DAT_0013cd28 = 1;
  pthread_attr_init(&pStack_48);
  sStack_4c.__sched_priority = 0x38;
  pthread_attr_setschedpolicy(&pStack_48,2);
  pthread_attr_setschedparam(&pStack_48,&sStack_4c);
  uVar5 = pthread_create((pthread_t *)&DAT_00143b84,&pStack_48,FUN_00029680 + 1,(void *)0x0);
  if ((uVar5 & 0xff) == 0) {
    uVar5 = pthread_create((pthread_t *)&DAT_00143b84,&pStack_48,FUN_000293f0 + 1,(void *)0x0);
    if ((uVar5 & 0xff) == 0) {
      iVar2 = driver_get_log_level();
      if (iVar2 < 2) {
        puVar6 = &DAT_0013135c;
      }
      else {
        fprintf(stdout,"[GOC-D] bt_open_mct over%s","\n");
        puVar6 = &DAT_0013135c;
      }
    }
    else {
      iVar2 = driver_get_log_level();
      if (iVar2 < 2) {
        puVar6 = (undefined4 *)0x0;
      }
      else {
        fprintf(stdout,"[GOC-D] error (%s:%d): Could not create reader-thread%s",
                "/media/soldier/work/LOCAL_CODE/GBTS/GBTS_Driver/jni/gsp/lowlevel/uart/serial_bt_vendor_mct.c"
                ,0x1c5,"\n");
        puVar6 = (undefined4 *)0x0;
      }
    }
  }
  else {
    iVar2 = driver_get_log_level();
    if (iVar2 < 2) {
      puVar6 = (undefined4 *)0x0;
    }
    else {
      fprintf(stdout,"[GOC-D] error (%s:%d): Could not create reader-thread%s",
              "/media/soldier/work/LOCAL_CODE/GBTS/GBTS_Driver/jni/gsp/lowlevel/uart/serial_bt_vendor_mct.c"
              ,0x1be,"\n");
      puVar6 = (undefined4 *)0x0;
    }
  }
  return puVar6;
}
