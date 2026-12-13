// 功能：功能未能确认；可见对 IPC_FunctionCall 的调用。
// 名称：CDDA_IF_StartRipping
// 地址：0x15138
// 组件：libdisc_ipc.so
// 反编译器：Ghidra 12.2

undefined4 CDDA_IF_StartRipping(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  local_38 = 0x3021;
  local_34 = 0;
  local_30 = *param_1;
  uStack_2c = param_1[1];
  uStack_28 = param_1[2];
  uStack_24 = param_1[3];
  local_20 = param_1[4];
  uStack_1c = param_1[5];
  uStack_18 = param_1[6];
  uStack_14 = param_1[7];
  iVar1 = IPC_FunctionCall(0x15,&local_38,0x28);
  if (iVar1 < 0) {
    local_34 = 0xffffffc5;
  }
  return local_34;
}
