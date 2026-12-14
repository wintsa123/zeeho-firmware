// 功能：实现 CDDA_IF_CDG_Drv_Init：初始化、分配或创建对象并建立所需关联；调用 IPC_FunctionCall，根据条件分支处理，返回处理结果。
// 名称：CDDA_IF_CDG_Drv_Init
// 地址：0x14b36
// 组件：libdisc_ipc.so
// 反编译器：Ghidra 12.2

undefined4 CDDA_IF_CDG_Drv_Init(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 uStack_8;

  local_10 = 0x3006;
  local_c = 0;
  uStack_8 = param_3;
  iVar1 = IPC_FunctionCall(0x15,&local_10,8);
  if (iVar1 < 0) {
    local_c = 0xffffffc5;
  }
  return local_c;
}
