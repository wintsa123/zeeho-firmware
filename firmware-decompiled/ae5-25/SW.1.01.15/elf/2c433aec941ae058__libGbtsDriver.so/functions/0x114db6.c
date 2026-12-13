// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00114db6
// 地址：0x114db6
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00114db6(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint extraout_r1;
  int iVar3;
  undefined4 *local_28 [2];
  int iStack_20;
  undefined4 local_1c;
  undefined4 local_18;

  iVar3 = param_1 * 0xe8;
  if (*(int *)(iVar3 + _DAT_00000188 + 0xbc) == 0) {
    iStack_20 = param_1;
    local_1c = param_2;
    local_18 = param_3;
    (*(code *)0x4c75634d)(local_28);
    if (local_28[0] != (undefined4 *)0x0) {
      *(undefined4 **)(iVar3 + _DAT_00000188 + 0xbc) = local_28[0];
      iVar1 = FUN_001147c2(DAT_00058d10,DAT_00058d0c);
      DAT_00058d0e = (undefined2)iVar1;
      thunk_EXT_FUN_100b854e(iVar1,0x25);
      DAT_00058d12 = (undefined1)extraout_r1;
      DAT_00058d10 = DAT_00058d10 + 1;
      if (((uint)(byte)(&DAT_00058d13)[extraout_r1 >> 3] & 1 << (extraout_r1 & 7)) == 0) {
        DAT_00058d12 = (&DAT_00058d18)[iVar1 * (uint)DAT_00058d3d >> 0x10];
      }
      *(undefined1 *)(iVar3 + _DAT_00000188 + 200) = DAT_00058d12;
      uVar2 = (*(code *)0x1211b8)(local_1c,iVar3 + _DAT_00000188 + 0xc0);
      *local_28[0] = uVar2;
      *(char *)(local_28[0] + 5) = (char)local_18;
      *(undefined2 *)(local_28[0] + 4) = 4;
      *(char *)(local_28[0] + 1) = (char)param_1;
      (*(code *)0x72646441)(local_28[0],_DAT_00000ae4);
    }
  }
  return;
}
