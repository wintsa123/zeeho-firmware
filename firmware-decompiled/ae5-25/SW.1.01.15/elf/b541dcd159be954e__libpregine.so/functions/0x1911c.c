// 功能：功能未能确认；可见对 IPC_FunctionCall 的调用。
// 名称：PE_FILE_GetFileSubtitleAttribute
// 地址：0x1911c
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4
PE_FILE_GetFileSubtitleAttribute(undefined4 param_1,undefined4 param_2,undefined8 *param_3)

{
  int iVar1;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 uStack_c;

  *param_3 = 0;
  local_18 = 0x20;
  local_28 = 0x301a;
  local_20 = param_1;
  uStack_14 = param_2;
  iVar1 = IPC_FunctionCall(1,&local_28);
  if (iVar1 < 0) {
    local_24 = 0xffffffc8;
  }
  else {
    *(undefined4 *)param_3 = local_10;
    *(undefined4 *)((int)param_3 + 4) = uStack_c;
  }
  return local_24;
}
