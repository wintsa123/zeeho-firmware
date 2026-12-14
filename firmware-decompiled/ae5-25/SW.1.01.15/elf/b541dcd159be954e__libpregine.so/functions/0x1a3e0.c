// 功能：实现 PE_GetGlobalReportEnable：初始化、分配或创建对象并建立所需关联；调用 IPC_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：PE_GetGlobalReportEnable
// 地址：0x1a3e0
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 PE_GetGlobalReportEnable(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_18;
  undefined4 local_14;

  *param_3 = 0;
  local_2c = 0xb002;
  local_24 = param_1;
  local_18 = param_2;
  iVar1 = IPC_FunctionCall(1,&local_2c,0x1c);
  if (iVar1 < 0) {
    local_28 = 0xffffffc8;
  }
  else {
    *param_3 = local_14;
  }
  return local_28;
}
