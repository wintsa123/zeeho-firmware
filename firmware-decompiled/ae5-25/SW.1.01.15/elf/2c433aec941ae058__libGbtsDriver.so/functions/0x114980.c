// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00114980
// 地址：0x114980
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00114980(uint param_1,uint param_2,undefined4 param_3,uint param_4,undefined1 param_5)

{
  uint *local_28;
  uint uStack_24;
  uint local_20;
  undefined4 local_1c;
  uint uStack_18;

  if (DAT_00058d54 == (uint *)0x0) {
    uStack_24 = param_1;
    local_20 = param_2;
    local_1c = param_3;
    uStack_18 = param_4;
    (*(code *)0x4c75634d)(&local_28);
    if (local_28 != (uint *)0x0) {
      DAT_00058d54 = local_28;
      *(undefined1 *)(local_28 + 5) = param_5;
      *local_28 = param_1 & 0xffffffc;
      *(undefined2 *)(local_28 + 4) = 1;
      local_28[2] = param_1;
      local_28[3] = local_20;
      *(char *)(local_28 + 1) = (char)local_1c;
      if (1 < param_4) {
        param_4 = FUN_000f9ce8();
      }
      *(char *)((int)local_28 + 5) = (char)param_4;
      (*(code *)0x72646441)(local_28,_DAT_00000ae8);
    }
  }
  return;
}
