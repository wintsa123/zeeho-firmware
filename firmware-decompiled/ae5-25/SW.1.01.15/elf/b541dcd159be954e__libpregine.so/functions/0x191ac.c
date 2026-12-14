// 功能：实现 PE_FILE_GetFileAVCodecID：查询、读取或获取所需数据；调用 IPC_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：PE_FILE_GetFileAVCodecID
// 地址：0x191ac
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 PE_FILE_GetFileAVCodecID(undefined4 param_1,undefined8 *param_2)

{
  int iVar1;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 uStack_c;

  *param_2 = 0;
  local_14 = 0x1c;
  local_24 = 0x301c;
  local_1c = param_1;
  iVar1 = IPC_FunctionCall(1,&local_24);
  if (iVar1 < 0) {
    local_20 = 0xffffffc8;
  }
  else {
    *(undefined4 *)param_2 = local_10;
    *(undefined4 *)((int)param_2 + 4) = uStack_c;
  }
  return local_20;
}
