// 功能：功能未能确认；可见对 checkTimestamp、sem_post 的调用。
// 名称：FUN_00011aa0
// 地址：0x11aa0
// 组件：bt_init_client
// 反编译器：Ghidra 12.2

void FUN_00011aa0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *param3;

  param3 = (char *)FUN_00011980(param_1,param_3,param_3,param_4,param_4,param_3,param_2);
  printf("[BT-INIT-CLIENT] %s:%d:%s\n","BTRfcommCBK",0x13a,param3);
  switch(param_3) {
  case 0:
  case 1:
  case 3:
  case 4:
    break;
  case 2:
    checkTimestamp("RFCOMM profile is connected.We killed bt_init_client process.",1,7000);
    sem_post((sem_t *)&DAT_000230e4);
    break;
  default:
    puts("[BT-INIT-CLIENT] Error: unknown rfcomm event!");
  }
  return;
}
