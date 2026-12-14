// 功能：实现 DI_IF_RegisterCallback：初始化、分配或创建对象并建立所需关联；调用 IPC_FunctionCall，根据条件分支处理，返回处理结果。
// 名称：DI_IF_RegisterCallback
// 地址：0x13934
// 组件：libdisc_ipc.so
// 反编译器：Ghidra 12.2

undefined4 DI_IF_RegisterCallback(undefined4 param_1)

{
  int iVar1;
  undefined4 local_18;
  undefined8 local_14;
  undefined4 local_c;

  local_14 = 0;
  local_18 = 0x1011;
  local_c = param_1;
  iVar1 = IPC_FunctionCall(0x15,&local_18,0x10);
  if (iVar1 < 0) {
    local_14 = 0xffffffc5;
  }
  return (undefined4)local_14;
}
