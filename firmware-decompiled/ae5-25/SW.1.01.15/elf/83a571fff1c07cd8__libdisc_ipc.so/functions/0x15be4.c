// 功能：实现 DVDVR_IF_DiscInsert：设置、写入或发送数据；调用 IPC_FunctionCall，根据条件分支处理，返回处理结果。
// 名称：DVDVR_IF_DiscInsert
// 地址：0x15be4
// 组件：libdisc_ipc.so
// 反编译器：Ghidra 12.2

undefined4 DVDVR_IF_DiscInsert(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 uStack_8;

  local_10 = 0x5003;
  local_c = 0;
  uStack_8 = param_3;
  iVar1 = IPC_FunctionCall(0x15,&local_10,8);
  if (iVar1 < 0) {
    local_c = 0xffffffc5;
  }
  return local_c;
}
