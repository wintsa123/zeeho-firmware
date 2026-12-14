// 功能：实现 CDDA_IF_Initialize：初始化、分配或创建对象并建立所需关联；调用 IPC_FunctionCall，根据条件分支处理，返回处理结果。
// 名称：CDDA_IF_Initialize
// 地址：0x14a3e
// 组件：libdisc_ipc.so
// 反编译器：Ghidra 12.2

undefined4 CDDA_IF_Initialize(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 uStack_10;
  undefined4 local_c;

  local_14 = *param_1;
  local_1c = 0x3001;
  local_18 = 0;
  uStack_10 = param_1[1];
  local_c = param_2;
  iVar1 = IPC_FunctionCall(0x15,&local_1c,0x14,&local_c);
  if (iVar1 < 0) {
    local_18 = 0xffffffc5;
  }
  return local_18;
}
