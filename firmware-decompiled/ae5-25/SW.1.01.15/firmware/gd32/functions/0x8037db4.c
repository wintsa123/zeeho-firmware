// 功能：产测命令 0x3c 的处理入口。使用 0x8036ae4 发送 14 字节回复。
// 名称：FUN_08037db4
// 地址：0x8037db4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08037db4(byte *param_1)

{
  int iVar1;
  byte local_18;
  char local_17;
  undefined1 local_16;
  undefined1 local_15;
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_12;
  undefined1 local_11;
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  undefined1 local_d;
  undefined1 local_c;
  undefined1 local_b;

  local_18 = *param_1 | 0x80;
  local_17 = '\0';
  if (param_1[1] == 0) {
    iVar1 = FUN_080346a0();
    if (iVar1 == 1) {
      local_17 = '\b';
      goto LAB_08037dd6;
    }
    local_17 = '\t';
    DAT_2000798f = 0;
    FUN_08034c34();
    FUN_08018be4(0x8036f39,1000);
  }
  else {
    if (param_1[1] != 1) {
      local_17 = '\x05';
      goto LAB_08037dd6;
    }
    iVar1 = FUN_080346a0();
    if (iVar1 == 1) {
      local_17 = '\b';
      goto LAB_08037dd6;
    }
    iVar1 = _DAT_20007e8c / 10;
    local_16 = (undefined1)iVar1;
    local_15 = (undefined1)((uint)iVar1 >> 8);
    local_14 = (undefined1)((uint)iVar1 >> 0x10);
    local_13 = (undefined1)((uint)iVar1 >> 0x18);
    iVar1 = _DAT_20007e90 / 10;
    local_12 = (undefined1)iVar1;
    local_11 = (undefined1)((uint)iVar1 >> 8);
    local_10 = (undefined1)((uint)iVar1 >> 0x10);
    local_f = (undefined1)((uint)iVar1 >> 0x18);
    iVar1 = _DAT_20007e94 / 10;
    local_e = (undefined1)iVar1;
    local_d = (undefined1)((uint)iVar1 >> 8);
    local_c = (undefined1)((uint)iVar1 >> 0x10);
    local_b = (undefined1)((uint)iVar1 >> 0x18);
  }
  if (local_17 == '\0') {
    FUN_08036ae4(&local_18,0xe);
    return;
  }
LAB_08037dd6:
  FUN_08036ae4(&local_18,2);
  return;
}
