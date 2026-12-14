// 功能：实现 BtTransport_write：设置、写入或发送数据；调用 FUN_00010d68、logsystem_get_level、printf、BtUart_write、puts，使用字符串 "[Bt_Stack][bt_transport]%s Fail,handle is not…"，根据条件分支处理，包含循环遍历。
// 名称：BtTransport_write
// 地址：0x10f50
// 组件：libbt_transport.so
// 反编译器：Ghidra 12.2

ssize_t BtTransport_write(undefined4 param_1,int param_2,size_t param_3)

{
  int *piVar1;
  uint uVar2;
  ssize_t sVar3;
  int iVar4;

  piVar1 = (int *)FUN_00010d68();
  if (piVar1 == (int *)0x0) {
    uVar2 = logsystem_get_level();
    if (2 < uVar2) {
      printf("[Bt_Stack][bt_transport]%s Fail,handle is not exist.\n","BtTransport_write");
    }
  }
  else {
    if (*(int *)(*piVar1 + 4) == 0) {
      piVar1 = *(int **)(*piVar1 + 8);
      iVar4 = 0;
      while( true ) {
        if (param_3 == 0) {
          return iVar4;
        }
        sVar3 = BtUart_write(*piVar1,(void *)(param_2 + iVar4),param_3);
        if (sVar3 < 1) break;
        iVar4 = iVar4 + sVar3;
        param_3 = param_3 - sVar3;
      }
      return sVar3;
    }
    uVar2 = logsystem_get_level();
    if (2 < uVar2) {
      puts("[Bt_Stack][bt_transport]bt usb,sdio write function not implement.");
    }
  }
  return -1;
}
