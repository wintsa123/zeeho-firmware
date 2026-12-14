// 功能：实现 PE_FILE_OpenPSIMonitor：初始化、分配或创建对象并建立所需关联；调用 IPC_FunctionCall，根据条件分支处理，返回处理结果。
// 名称：PE_FILE_OpenPSIMonitor
// 地址：0x19c14
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 PE_FILE_OpenPSIMonitor(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_10;
  int iStack_c;

  iStack_c = *param_2;
  local_20 = 0x3043;
  local_10 = 0x18;
  if (iStack_c == 0) {
    local_1c = 0xffffffe8;
  }
  else {
    local_18 = param_1;
    iVar1 = IPC_FunctionCall(1,&local_20);
    if (iVar1 < 0) {
      local_1c = 0xffffffc8;
    }
  }
  return local_1c;
}
