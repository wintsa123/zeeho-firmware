// 功能：实现 DI_IF_Open：初始化、分配或创建对象并建立所需关联；调用 IPC_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：DI_IF_Open
// 地址：0x13690
// 组件：libdisc_ipc.so
// 反编译器：Ghidra 12.2

int DI_IF_Open(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 local_1c;
  int local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 local_c;

  local_c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_18 = 0;
  local_1c = 0x1002;
  uStack_14 = param_1;
  uStack_10 = param_2;
  iVar1 = IPC_FunctionCall(0x15,&local_1c,0x14);
  if (iVar1 < 0) {
    local_18 = -0x3b;
  }
  else if (local_18 == 0) {
    *param_3 = local_c;
  }
  return local_18;
}
