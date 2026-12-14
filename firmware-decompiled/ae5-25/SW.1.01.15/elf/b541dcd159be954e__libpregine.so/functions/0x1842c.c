// 功能：实现 PE_RemoveSyncCallback：清理、释放相关资源或注销对象；调用 IPC_FunctionCall，根据条件分支处理，返回处理结果。
// 名称：PE_RemoveSyncCallback
// 地址：0x1842c
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 PE_RemoveSyncCallback(undefined4 param_1)

{
  int iVar1;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 local_14;
  undefined4 uStack_10;
  undefined4 uStack_c;

  uStack_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_2c = 0;
  local_20 = 0x28;
  local_14 = 0;
  local_30 = 0x1032;
  uStack_10 = 0;
  local_1c = param_1;
  uStack_18 = uStack_28;
  uStack_c = uStack_28;
  iVar1 = IPC_FunctionCall(1,&local_30);
  if (iVar1 < 0) {
    local_2c = 0xffffffc8;
  }
  return local_2c;
}
