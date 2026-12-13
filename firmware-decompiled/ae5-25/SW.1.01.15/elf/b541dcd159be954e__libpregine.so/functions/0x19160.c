// 功能：功能未能确认；可见对 IPC_FunctionCall 的调用。
// 名称：PE_FILE_GetFileAudioAttribute
// 地址：0x19160
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 PE_FILE_GetFileAudioAttribute(undefined4 param_1,undefined4 param_2,undefined8 *param_3)

{
  int iVar1;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  *param_3 = 0;
  *(undefined8 *)((int)param_3 + 4) = 0;
  local_24 = 0x24;
  local_34 = 0x301b;
  local_2c = param_1;
  uStack_20 = param_2;
  iVar1 = IPC_FunctionCall(1,&local_34);
  if (iVar1 < 0) {
    local_30 = 0xffffffc8;
  }
  else {
    *(undefined4 *)param_3 = local_1c;
    *(undefined4 *)((int)param_3 + 4) = uStack_18;
    *(undefined4 *)(param_3 + 1) = uStack_14;
  }
  return local_30;
}
