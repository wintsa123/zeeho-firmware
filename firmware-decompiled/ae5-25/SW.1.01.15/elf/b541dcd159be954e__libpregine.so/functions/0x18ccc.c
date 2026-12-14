// 功能：实现 PE_FILE_GetFileVideoAttribute：查询、读取或获取所需数据；调用 IPC_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：PE_FILE_GetFileVideoAttribute
// 地址：0x18ccc
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 PE_FILE_GetFileVideoAttribute(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 local_14;

  *param_2 = 0;
  param_2[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_2[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_2[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_2[3] = 0;
  param_2[4] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_28 = 0x28;
  local_38 = 0x3008;
  local_30 = param_1;
  iVar1 = IPC_FunctionCall(1,&local_38);
  if (iVar1 < 0) {
    local_34 = 0xffffffc8;
  }
  else {
    *param_2 = local_24;
    param_2[1] = uStack_20;
    param_2[2] = uStack_1c;
    param_2[4] = local_14;
    param_2[3] = uStack_18;
  }
  return local_34;
}
