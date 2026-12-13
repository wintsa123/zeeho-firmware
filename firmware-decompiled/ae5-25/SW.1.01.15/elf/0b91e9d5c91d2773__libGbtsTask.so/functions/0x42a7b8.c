// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0042a7b8
// 地址：0x42a7b8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0042a7b8(int param_1,undefined1 param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 local_28;
  undefined1 local_27;
  undefined1 local_26;
  undefined1 local_25;
  undefined1 local_24;
  undefined1 local_23;
  undefined1 local_22;
  undefined1 local_21;
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  undefined1 local_1d;
  undefined1 local_1c;
  int local_18;

  iVar1 = _DAT_ad500002;
  local_18 = _DAT_ad500002;
  if (DAT_72e6000f == '\n') {
    local_28 = 5;
    local_27 = 2;
    local_26 = DAT_72e60001;
    local_25 = DAT_72e60002;
    local_24 = 6;
    local_23 = 1;
    local_22 = (*_DAT_39080001)(*(undefined4 *)(param_1 + 0xd0));
    local_21 = 7;
    local_20 = 1;
    local_1e = 8;
    local_1d = 1;
    local_1f = param_2;
    local_1c = FUN_003fda4c();
    FUN_004011ac(param_3,&local_28,4);
  }
  else {
    FUN_004011ac(param_3,0);
  }
  if (local_18 != iVar1) {
    thunk_EXT_FUN_b4031000();
  }
  return;
}
