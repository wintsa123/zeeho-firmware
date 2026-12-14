// 功能：实现 PE_ES_ClearDecFrame：清理、释放相关资源或注销对象；调用 EIPC_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：PE_ES_ClearDecFrame
// 地址：0x15752
// 组件：libvideofunction.so
// 反编译器：Ghidra 12.2

undefined4 PE_ES_ClearDecFrame(int param_1)

{
  int iVar1;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;

  local_18 = 0x100e;
  local_14 = 0xff;
  local_10 = *(undefined4 *)(param_1 + 0x18);
  local_c = 0x10;
  iVar1 = EIPC_FunctionCall(8,&local_18);
  if (iVar1 < 0) {
    local_14 = 0xffffffff;
  }
  return local_14;
}
