// 功能：实现 PE_GetEventEnable：初始化、分配或创建对象并建立所需关联；调用 IPC_FunctionCall，根据条件分支处理，读写参数对象字段。
// 名称：PE_GetEventEnable
// 地址：0x1a478
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4
PE_GetEventEnable(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 local_14;

  *param_4 = 0;
  local_30 = 0xb005;
  local_28 = param_1;
  local_1c = param_2;
  uStack_18 = param_3;
  iVar1 = IPC_FunctionCall(1,&local_30,0x20);
  if (iVar1 < 0) {
    local_2c = 0xffffffc8;
  }
  else {
    *param_4 = local_14;
  }
  return local_2c;
}
