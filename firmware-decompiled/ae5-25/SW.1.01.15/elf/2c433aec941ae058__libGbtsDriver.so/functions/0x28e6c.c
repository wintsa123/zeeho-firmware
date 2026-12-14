// 功能：实现 bt_vendor_open：初始化、分配或创建对象并建立所需关联；调用 driver_get_log_level、fprintf、Pwd_mcu_inter、get_server_addr6、exit，使用字符串 "[GOC-D] open by vendor%s"，并访问全局量 DAT_00143b9c，根据条件分支处理。
// 名称：bt_vendor_open
// 地址：0x28e6c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

int bt_vendor_open(void)

{
  int iVar1;
  int iVar2;
  undefined4 local_2c;
  undefined4 local_28;
  undefined2 local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;

  local_28 = 0xa1180d00;
  local_24 = 0x9988;
  local_2c = 1;
  iVar1 = driver_get_log_level();
  if (1 < iVar1) {
    fprintf(stdout,"[GOC-D] open by vendor%s","\n");
  }
  Pwd_mcu_inter();
  get_server_addr6(&local_28);
  (*DAT_00143b9c)(&DAT_00131334,&local_28);
  iVar1 = (*DAT_00143ba0)(0,&local_2c);
  if ((iVar1 < 0) && (iVar2 = driver_get_log_level(), 0 < iVar2)) {
    fprintf(stderr,"[GOC-E] BT_VND_OP_POWER_CTRL error,result:%d%s",iVar1,"\n");
  }
  iVar1 = (*DAT_00143ba0)(3,&local_20);
  if (-1 < iVar1) {
    iVar1 = driver_get_log_level();
    if (1 < iVar1) {
      fprintf(stdout,"[GOC-D] userial_open succeed,fd:%d,%d,%d,%d%s",local_20,local_1c,local_18,
              local_14,"\n");
    }
    return local_20;
  }
  iVar2 = driver_get_log_level();
  if (0 < iVar2) {
    fprintf(stderr,"[GOC-E] userial_open: wrong numbers of open fd in vendor lib [%d]!%s",iVar1,"\n"
           );
  }
  iVar1 = driver_get_log_level();
  if (0 < iVar1) {
    fprintf(stderr,"[GOC-E] userial_open: HCI UART expects only one open fd%s","\n");
  }
  (*DAT_00143ba0)(4,0);
                    /* WARNING: Subroutine does not return */
  exit(-1);
}
