// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00415b2e
// 地址：0x415b2e
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00415b2e(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 auStack_20 [8];
  int local_18;

  iVar1 = _DAT_05200001;
  local_18 = _DAT_05200001;
  thunk_EXT_FUN_b403100a(auStack_20);
  (*_DAT_edf10001)(auStack_20,param_2,0x6fa30002,8);
  thunk_EXT_FUN_b4031006(param_1,auStack_20);
  if (local_18 != iVar1) {
    thunk_EXT_FUN_b4031000();
  }
  return;
}
