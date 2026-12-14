// 功能：实现 PE_SetGlobalReportEnable：初始化、分配或创建对象并建立所需关联；调用 IPC_FunctionCall，根据条件分支处理，返回处理结果。
// 名称：PE_SetGlobalReportEnable
// 地址：0x1a3b0
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 PE_SetGlobalReportEnable(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_18;
  undefined4 uStack_14;

  local_2c = 0xb001;
  local_24 = param_1;
  local_18 = param_2;
  uStack_14 = param_3;
  iVar1 = IPC_FunctionCall(1,&local_2c,0x1c);
  if (iVar1 < 0) {
    local_28 = 0xffffffc8;
  }
  return local_28;
}
