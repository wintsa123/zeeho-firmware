// 功能：功能未能确认；可见对 logsystem_get_level、BtUart_setBaudRate 的调用。
// 名称：BtTransport_ioCtl
// 地址：0x10fbc
// 组件：libbt_transport.so
// 反编译器：Ghidra 12.2

int BtTransport_ioCtl(undefined4 param_1,int param_2,undefined4 *param_3,undefined4 param_4)

{
  int *piVar1;
  uint uVar2;
  int param2;
  undefined4 *puVar3;

  piVar1 = (int *)FUN_00010d68();
  if (piVar1 == (int *)0x0) {
    uVar2 = logsystem_get_level();
    if (2 < uVar2) {
      printf("[Bt_Stack][bt_transport]%s Fail,handle is not exist.\n","BtTransport_ioCtl");
    }
  }
  else {
    if (*(int *)(*piVar1 + 4) == 0) {
      if (param_2 == 0) {
        puVar3 = *(undefined4 **)(*piVar1 + 8);
        param2 = BtUart_setBaudRate(*puVar3,*param_3,0,puVar3,param_4);
        if (-1 < param2) {
          return param2;
        }
      }
      else {
        param2 = -1;
      }
      uVar2 = logsystem_get_level();
      if (uVar2 < 3) {
        return param2;
      }
      printf("[Bt_Stack][bt_transport]%s Fail,returned %d!\n","BtTransport_ioCtl",param2);
      return param2;
    }
    uVar2 = logsystem_get_level();
    if (2 < uVar2) {
      puts("[Bt_Stack][bt_transport]bt usb,sdio BtTransport_ioCtl function not implement.");
    }
  }
  return -1;
}
