// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00419406
// 地址：0x419406
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00419406(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 local_18 [4];
  undefined1 local_14 [8];

  local_18[0] = 0;
  local_14[0] = 0;
  iVar1 = (*_DAT_52640005)(param_1,local_18,local_14);
  if (iVar1 == 0) {
    (*_DAT_49fc0001)(param_1,0,0x33,0xf);
    (*_DAT_17780001)(param_2);
    return;
  }
  thunk_EXT_FUN_b4031006(param_1,param_2);
  return;
}
