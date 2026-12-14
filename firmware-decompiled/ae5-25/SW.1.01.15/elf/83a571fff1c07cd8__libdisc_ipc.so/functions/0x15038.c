// 功能：实现 CDDA_IF_RemoveTrackFromChkBxList：清理、释放相关资源或注销对象；调用 IPC_FunctionCall，根据条件分支处理，返回处理结果。
// 名称：CDDA_IF_RemoveTrackFromChkBxList
// 地址：0x15038
// 组件：libdisc_ipc.so
// 反编译器：Ghidra 12.2

undefined4 CDDA_IF_RemoveTrackFromChkBxList(undefined4 param_1)

{
  int iVar1;
  undefined4 local_14;
  longlong local_10;

  local_10 = (ulonglong)(ushort)param_1 << 0x20;
  local_14 = 0x301b;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x301b,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  return (undefined4)local_10;
}
