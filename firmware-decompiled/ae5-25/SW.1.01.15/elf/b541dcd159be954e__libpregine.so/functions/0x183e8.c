// 功能：实现 PE_AddSyncCallback：执行同步、等待或加解锁操作；调用 IPC_FunctionCall，根据条件分支处理。
// 名称：PE_AddSyncCallback
// 地址：0x183e8
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4
PE_AddSyncCallback(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;

  uStack_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_34 = 0;
  local_28 = 0x28;
  local_38 = 0x1031;
  uStack_24 = param_1;
  uStack_20 = param_2;
  local_18 = param_3;
  uStack_14 = param_4;
  iVar1 = IPC_FunctionCall(1,&local_38);
  if (iVar1 < 0) {
    local_34 = 0xffffffc8;
  }
  return local_34;
}
