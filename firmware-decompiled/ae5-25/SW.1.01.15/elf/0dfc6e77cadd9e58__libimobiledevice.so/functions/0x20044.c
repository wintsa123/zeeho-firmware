// 功能：实现 idevice_connection_receive：查询、读取或获取所需数据；调用 usbmuxd_recv、strerror、debug_info_real、d、SSL_read，使用字符串 "internal_connection_receive"，根据条件分支处理，读写参数对象字段。
// 名称：idevice_connection_receive
// 地址：0x20044
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

undefined4 idevice_connection_receive(int param_1,void *param_2,int param_3,int *param_4)

{
  SSL *ssl;
  int iVar1;
  char *pcVar2;

  if (param_1 != 0) {
    if (*(undefined4 **)(param_1 + 0xc) == (undefined4 *)0x0) {
      if (*(int *)(param_1 + 4) == 1) {
        iVar1 = usbmuxd_recv(*(undefined4 *)(param_1 + 8));
        if (-1 < iVar1) {
          return 0;
        }
        pcVar2 = strerror(-iVar1);
        debug_info_real("internal_connection_receive","src/idevice.c",0x1e6,
                        "ERROR: usbmuxd_recv returned %d (%s)",iVar1,pcVar2);
      }
      else {
        debug_info_real("internal_connection_receive","src/idevice.c",0x1ec,
                        "Unknown connection type %d",*(int *)(param_1 + 4),param_2);
      }
      return 0xfffffffe;
    }
    ssl = (SSL *)**(undefined4 **)(param_1 + 0xc);
    if (ssl != (SSL *)0x0) {
      iVar1 = SSL_read(ssl,param_2,param_3);
      debug_info_real("idevice_connection_receive","src/idevice.c",0x1fd,"SSL_read %d, received %d",
                      param_3,iVar1);
      if (iVar1 < 1) {
        *param_4 = 0;
        return 0xfffffffa;
      }
      *param_4 = iVar1;
      return 0;
    }
  }
  return 0xffffffff;
}
