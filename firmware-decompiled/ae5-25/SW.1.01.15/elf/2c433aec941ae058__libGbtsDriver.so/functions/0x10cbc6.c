// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0010cbc6
// 地址：0x10cbc6
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0010cbc6(int param_1,int param_2,undefined4 *param_3,int param_4,undefined2 param_5)

{
  uint uVar1;
  int *piVar2;
  uint local_30;
  uint local_2c;
  uint *local_28;
  int iStack_24;
  int iStack_20;
  undefined4 *local_1c;
  int local_18;

  if (param_2 == 0x46) {
    piVar2 = (int *)(param_1 * 0x7c + DAT_00057954 + 0x34);
  }
  else {
    piVar2 = (int *)(param_1 * 0xe8 + _DAT_00000188 + 0xbc);
  }
  if ((*piVar2 == 0) &&
     (iStack_24 = param_1, iStack_20 = param_2, local_1c = param_3, local_18 = param_4,
     (*(code *)0x4c75634d)(&local_28), local_28 != (uint *)0x0)) {
    *piVar2 = (int)local_28;
    local_30 = (uint)DAT_00058d12;
    local_2c = 1;
    uVar1 = FUN_0011485a(&DAT_00058d0e,0,DAT_00058d0c,DAT_00058d10);
    DAT_00058d12 = (byte)uVar1;
    DAT_00058d10 = DAT_00058d10 + 1;
    if (((uint)(byte)(&DAT_00058d13)[uVar1 >> 3] & 1 << (uVar1 & 7)) == 0) {
      local_30 = 1;
      DAT_00058d12 = FUN_00114886(&DAT_00058d18,DAT_00058d0e,uVar1,DAT_00058d3d);
    }
    *(byte *)(piVar2 + 3) = DAT_00058d12;
    *(char *)(local_28 + 5) = (char)param_2;
    *(undefined2 *)(local_28 + 4) = param_5;
    *(char *)(local_28 + 1) = (char)param_1;
    _DAT_403ff030 = *local_1c;
    _DAT_403ff034 = (uint)*(ushort *)(local_1c + 1);
    (*(code *)0xe9bd)(local_18 << 4,&local_30);
    _DAT_403ff038 = local_30;
    _DAT_403ff03c = local_2c & 0xffff;
    _DAT_403ff02c = &DAT_00041040;
    piVar2[1] = local_30;
    *(short *)(piVar2 + 2) = (short)_DAT_403ff03c;
    *local_28 = piVar2[1] & 0xffffffc;
    uVar1 = piVar2[1];
    local_28[3] = piVar2[2];
    local_28[2] = uVar1;
    (*(code *)0x72646441)(local_28,_DAT_00000ae8);
  }
  return;
}
