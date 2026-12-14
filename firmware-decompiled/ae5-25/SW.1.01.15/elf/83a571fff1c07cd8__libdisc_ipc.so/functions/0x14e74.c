// 功能：实现 CDDA_IF_PowerOffResume：处理相关业务逻辑；调用 memset、memcpy、IPC_FunctionCall，根据条件分支处理，返回处理结果。
// 名称：CDDA_IF_PowerOffResume
// 地址：0x14e74
// 组件：libdisc_ipc.so
// 反编译器：Ghidra 12.2

undefined4 CDDA_IF_PowerOffResume(void *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 local_440;
  undefined4 local_43c;
  undefined1 auStack_438 [1048];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  memset(&local_440,0,0x430);
  local_440 = 0x3015;
  memcpy(auStack_438,param_1,0x416);
  uStack_20 = *param_2;
  uStack_1c = param_2[1];
  uStack_18 = param_2[2];
  uStack_14 = param_2[3];
  iVar1 = IPC_FunctionCall(0x15,&local_440,0x430);
  if (iVar1 < 0) {
    local_43c = 0xffffffc5;
  }
  return local_43c;
}
