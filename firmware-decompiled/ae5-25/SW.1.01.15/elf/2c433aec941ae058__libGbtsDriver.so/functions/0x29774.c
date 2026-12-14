// 功能：实现 bt_vendor_tx_mct：处理相关业务逻辑；调用 driver_get_log_level、fprintf、driver_is_uart_logcat、print_time、snprintf，使用字符串 "[GOC-E] %s channel:%d error%s"，并访问全局量 DAT_0013135c，根据条件分支处理。
// 名称：bt_vendor_tx_mct
// 地址：0x29774
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 bt_vendor_tx_mct(int param_1,void *param_2,size_t param_3)

{
  int iVar1;
  int iVar2;
  size_t param3;
  int iVar3;
  int iVar4;

  if (param_1 == 1) {
    iVar3 = DAT_0013135c;
  }
  else if (param_1 == 2) {
    iVar3 = DAT_00131364;
  }
  else {
    iVar3 = driver_get_log_level();
    if (iVar3 < 1) {
      iVar3 = -1;
    }
    else {
      fprintf(stderr,"[GOC-E] %s channel:%d error%s","bt_vendor_tx_mct",param_1,"\n");
      iVar3 = -1;
    }
  }
  iVar1 = driver_is_uart_logcat();
  if (iVar1 != 0) {
    print_time("write");
    iVar1 = snprintf(&DAT_00141384,0x2800,"TX: %02x",param_1);
    for (iVar4 = 0; iVar4 < (int)param_3; iVar4 = iVar4 + 1) {
      iVar2 = snprintf(&DAT_00141384 + iVar1,0x2800 - iVar1,"%02X ",
                       (uint)*(byte *)((int)param_2 + iVar4));
      iVar1 = iVar1 + iVar2;
    }
    iVar1 = driver_get_log_level();
    if (1 < iVar1) {
      fprintf(stdout,"[GOC-D] %s\n%s",&DAT_00141384,"");
    }
  }
  param3 = write(iVar3,param_2,param_3);
  if ((param_3 != param3) && (iVar3 = driver_get_log_level(), 0 < iVar3)) {
    fprintf(stderr,"[GOC-E] %s written:%d != size:%d%s","bt_vendor_tx_mct",param3,param_3,"\n");
  }
  driver_CsrPmemFree(param_2);
  driver_watch_goodocom_value();
  return 1;
}
