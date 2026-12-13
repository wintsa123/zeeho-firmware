// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000a7ea8
// 地址：0xa7ea8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000a7ea8(int param_1,int param_2)

{
  undefined4 uVar1;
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
  dword local_18;

  local_18 = 0x55ca;
  uVar1 = 0;
  if ((*(char *)(param_1 + 5) == '\x01') && (*(byte *)(param_1 + 0xb) >> 6 == 1)) {
    thunk_EXT_FUN_10099b0a(&local_30,param_1 + 6);
    local_48 = 0;
    local_4c = 0;
    local_50 = 0;
    local_44 = (uint)CONCAT21(CONCAT11(local_2d,local_2c),local_2b) << 8;
    (*(code *)0)(auStack_28,param_2 + 6,0x10);
    (*(code *)0x81a573b0)(auStack_40,&local_50,auStack_28);
    if ((local_31 == local_30) && ((local_32 == local_2f && (local_33 == local_2e)))) {
      uVar1 = 1;
    }
  }
  if (local_18 != 0x55ca) {
    thunk_EXT_FUN_10000cc6();
  }
  return uVar1;
}
