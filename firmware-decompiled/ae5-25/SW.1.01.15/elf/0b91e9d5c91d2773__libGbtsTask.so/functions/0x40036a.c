// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0040036a
// 地址：0x40036a
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040036a(int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [8];
  int local_18;

  iVar1 = _DAT_05200001;
  local_18 = _DAT_05200001;
  thunk_EXT_FUN_b403100a(auStack_28,param_1 + 4);
  thunk_EXT_FUN_b403100a(auStack_20,param_1 + 10);
  FUN_00419492(auStack_28,auStack_20,*(char *)(param_1 + 0x10) != '\0');
  iVar2 = (*_DAT_51200000)(1,&DAT_51200000,0);
  if (iVar2 != 0) {
    (*_DAT_51100001)();
  }
  if (local_18 != iVar1) {
    thunk_EXT_FUN_b4031000();
  }
  return;
}
