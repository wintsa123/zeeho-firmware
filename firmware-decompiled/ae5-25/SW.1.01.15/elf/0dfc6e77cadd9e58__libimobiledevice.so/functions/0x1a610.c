// 功能：功能未能确认；可见对 debug_info_real、idevice_connection_send 的调用。
// 名称：service_send
// 地址：0x1a610
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

int service_send(int *param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int local_1c [2];

  local_1c[0] = 0;
  if ((((param_1 == (int *)0x0) || (*param_1 == 0)) || (param_2 == 0)) || (param_3 == 0)) {
    iVar1 = -1;
  }
  else {
    iVar2 = param_3;
    debug_info_real("service_send","src/service.c",0x8c,"sending %d bytes",param_3);
    iVar1 = idevice_connection_send(*param_1,param_2,param_3,local_1c);
    if (iVar1 + 6U < 7) {
      iVar1 = (int)*(short *)(&DAT_000255e4 + (iVar1 + 6U) * 2);
    }
    else {
      iVar1 = -0x100;
    }
    if (local_1c[0] < 1) {
      debug_info_real("service_send","src/service.c",0x8f,"ERROR: sending to device failed.",iVar2);
    }
    if (param_4 != (int *)0x0) {
      *param_4 = local_1c[0];
    }
  }
  return iVar1;
}
