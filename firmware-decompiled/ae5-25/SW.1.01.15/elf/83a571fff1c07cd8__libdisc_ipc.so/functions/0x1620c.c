// 功能：功能未能确认；可见对 IPC_FunctionCall 的调用。
// 名称：DVDVR_IF_GetCurPlayBackVideoAttribute
// 地址：0x1620c
// 组件：libdisc_ipc.so
// 反编译器：Ghidra 12.2

int DVDVR_IF_GetCurPlayBackVideoAttribute
              (undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 local_24;
  int local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 local_14;

  uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_20 = 0;
  local_24 = 0x501e;
  iVar1 = IPC_FunctionCall(0x15,&local_24,0x14);
  if (iVar1 < 0) {
    local_20 = -0x3b;
  }
  else if (local_20 == 0) {
    *param_1 = uStack_1c;
    *param_2 = local_18;
    *param_3 = local_14;
  }
  return local_20;
}
