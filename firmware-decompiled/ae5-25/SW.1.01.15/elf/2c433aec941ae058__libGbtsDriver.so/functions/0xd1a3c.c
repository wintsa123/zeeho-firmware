// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000d1a3c
// 地址：0xd1a3c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_000d1a3c(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  int local_44;
  undefined1 auStack_40 [13];
  char local_33;
  char local_32;
  char local_31;
  char local_30;
  char local_2f;
  char local_2e;
  undefined1 local_2d;
  undefined1 local_2c;
  undefined1 local_2b;
  undefined1 auStack_28 [16];
  int local_18;

  iVar1 = FUN_000191da;
  local_18 = FUN_000191da;
  uVar2 = 0;
  if ((*(char *)(param_1 + 5) == '\x01') && (*(byte *)(param_1 + 0xb) >> 6 == 1)) {
    thunk_EXT_FUN_10099b0a(&local_30,param_1 + 6);
    local_48 = 0;
    local_4c = 0;
    local_50 = 0;
    local_44 = (uint)CONCAT21(CONCAT11(local_2d,local_2c),local_2b) << 8;
    (*(code *)0x68634253)(auStack_28,param_2 + 6,0x10);
    (*(code *)0x61313637)(auStack_40,&local_50,auStack_28);
    if ((local_31 == local_30) && ((local_32 == local_2f && (local_33 == local_2e)))) {
      uVar2 = 1;
    }
  }
  if (local_18 != iVar1) {
    thunk_EXT_FUN_10000cc6();
  }
  return uVar2;
}
