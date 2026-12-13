// 功能：功能未能确认；可见对 idevice_connection_receive_timeout、debug_info_real 的调用。
// 名称：service_receive_with_timeout
// 地址：0x1a6a4
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

int service_receive_with_timeout
              (int *param_1,int param_2,int param_3,undefined4 *param_4,undefined4 param_5)

{
  int iVar1;

  if ((((param_1 == (int *)0x0) || (*param_1 == 0)) || (param_2 == 0)) || (param_3 == 0)) {
    iVar1 = -1;
  }
  else {
    iVar1 = idevice_connection_receive_timeout();
    if (iVar1 + 6U < 7) {
      iVar1 = (int)*(short *)(&DAT_000255e4 + (iVar1 + 6U) * 2);
    }
    else {
      iVar1 = -0x100;
    }
    debug_info_real("service_receive_with_timeout","src/service.c",0xa3,"could not read data",
                    param_5,param_2,param_3);
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = 0;
    }
  }
  return iVar1;
}
