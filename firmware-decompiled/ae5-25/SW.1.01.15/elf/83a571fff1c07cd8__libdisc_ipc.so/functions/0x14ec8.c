// 功能：实现 CDDA_GetVersion：查询、读取或获取所需数据；调用 IPC_FunctionCall、__android_log_print，使用字符串 "DiscPlayerIPC"，根据条件分支处理，读写参数对象字段。
// 名称：CDDA_GetVersion
// 地址：0x14ec8
// 组件：libdisc_ipc.so
// 反编译器：Ghidra 12.2

void CDDA_GetVersion(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined8 local_10;

  local_10 = 0;
  local_14 = 0x3016;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x3016,param_1);
  if (iVar1 < 0) {
    __android_log_print(6,"DiscPlayerIPC","%s: FATAL! IPC_FunctionCall failed!\n","CDDA_GetVersion")
    ;
  }
  else if ((int)local_10 == 0) {
    *param_1 = local_10._4_4_;
  }
  return;
}
