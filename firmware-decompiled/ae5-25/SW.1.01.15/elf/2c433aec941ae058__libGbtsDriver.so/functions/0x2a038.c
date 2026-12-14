// 功能：实现 eventDataCallback：处理相关业务逻辑；调用 memset、driver_get_log_level、fprintf、memcpy、strlen，使用字符串 "[GOC-E] %s unkown type:0x%x%s"，并访问全局量 DAT_00143b88，根据条件分支处理。
// 名称：eventDataCallback
// 地址：0x2a038
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void eventDataCallback(ushort *param_1)

{
  size_t sVar1;
  int iVar2;
  char local_101c;
  char local_101b;
  char local_101a;
  short local_1018;
  byte local_1015 [4097];

  memset(&local_101c,0,0x1001);
  if (*param_1 == 0x1000) {
    local_101c = '\x04';
  }
  else if (*param_1 == 0x1100) {
    local_101c = '\x02';
  }
  else {
    iVar2 = driver_get_log_level();
    if (0 < iVar2) {
      fprintf(stderr,"[GOC-E] %s unkown type:0x%x%s","eventDataCallback",(uint)*param_1,"\n");
    }
  }
  memcpy(&local_101b,param_1 + 4,(uint)param_1[1]);
  if ((((local_101c == '\x04') && (local_101b == '\x0e')) && (local_101a == '\n')) &&
     (local_1018 == 0x1009)) {
    DAT_00143b88 = 0;
    DAT_00143b8c = 0;
    DAT_00143b90 = 0;
    DAT_00143b94 = 0;
    for (iVar2 = 0; iVar2 < 6; iVar2 = iVar2 + 1) {
      sVar1 = strlen((char *)&DAT_00143b88);
      sprintf((char *)((int)&DAT_00143b88 + sVar1),"%02X",(uint)local_1015[iVar2]);
    }
    iVar2 = driver_get_log_level();
    if (1 < iVar2) {
      fprintf(stdout,"[GOC-D] local addr:%s%s",(char *)&DAT_00143b88,"\n");
    }
  }
  driver_watch_goodocom_value();
  update_rx_data(&local_101c,param_1[1] + 1);
  return;
}
