// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0010b314
// 地址：0x10b314
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0010b314(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined2 param_5)

{
  uint uVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *local_30;
  int local_2c;
  int iStack_24;
  int iStack_20;
  undefined4 local_1c;
  undefined4 local_18;

  local_2c = param_1 * 0x7c;
  if (param_2 == 0x46) {
    piVar3 = (int *)(local_2c + DAT_00057954 + 0x34);
  }
  else {
    piVar3 = (int *)(param_1 * 0xe8 + _DAT_00000188 + 0xbc);
  }
  if ((*piVar3 == 0) &&
     (iStack_24 = param_1, iStack_20 = param_2, local_1c = param_3, local_18 = param_4,
     (*(code *)0x4c75634d)(&local_30), local_30 != (undefined4 *)0x0)) {
    *piVar3 = (int)local_30;
    uVar1 = FUN_0011485a(&DAT_00058d0e,0,DAT_00058d0c,DAT_00058d10,0,1);
    DAT_00058d12 = (undefined1)uVar1;
    DAT_00058d10 = DAT_00058d10 + 1;
    if (((uint)(byte)(&DAT_00058d13)[uVar1 >> 3] & 1 << (uVar1 & 7)) == 0) {
      DAT_00058d12 = FUN_00114886(&DAT_00058d18,DAT_00058d0e,0,DAT_00058d3d,1);
    }
    *(undefined1 *)(piVar3 + 3) = DAT_00058d12;
    uVar2 = FUN_00114d8c(local_1c,local_18,piVar3 + 1);
    *local_30 = uVar2;
    *(char *)(local_30 + 5) = (char)param_2;
    *(undefined2 *)(local_30 + 4) = param_5;
    *(char *)(local_30 + 1) = (char)param_1;
    (*(code *)0x72646441)(local_30,_DAT_00000ae4);
    if (param_2 == 0x42) {
      *(undefined4 *)(local_2c + DAT_00057954 + 0x44) = *local_30;
    }
  }
  return;
}
