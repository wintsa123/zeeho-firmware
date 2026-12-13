// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000f1080
// 地址：0xf1080
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000f1182) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000f1080(int param_1,int *param_2,undefined4 *param_3)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int local_20;
  ushort local_1c;

  uVar1 = *(ushort *)(&DAT_00057108 + (uint)*(byte *)(param_1 + 2) * 2);
  uVar2 = *(ushort *)(&DAT_00057104 + (uint)*(byte *)(param_1 + 1) * 2);
  _DAT_403ff030 = *param_3;
  _DAT_403ff034 = (uint)*(ushort *)(param_3 + 1);
  iVar3 = (uint)uVar1 * (uint)*(ushort *)(param_1 + 4);
  uVar5 = iVar3 - ((uint)DAT_100bd2d1 * (DAT_0000061d + 3) + 0x6c0eee);
  if (uVar5 - 1 < 300) {
    iVar3 = (0x12d - uVar5) + iVar3;
  }
  (*(code *)0xe9bd)(iVar3 << 4,&local_20);
  _DAT_403ff038 = local_20;
  _DAT_403ff03c = (uint)local_1c;
  *(int *)(param_1 + 8) = local_20;
  *(short *)(param_1 + 0xc) = (short)_DAT_403ff03c;
  _DAT_403ff02c = &DAT_00042140;
  uVar4 = _DAT_403ff038 * 5000 + _DAT_403ff03c >> 4;
  if (uVar4 < 0x4e2) {
    uVar4 = 0;
  }
  else {
    if ((FUN_00016ffc & 1) == 0) {
      iVar3 = 0x14;
    }
    else {
      iVar3 = 1;
    }
    uVar4 = thunk_EXT_FUN_100b854e((uint)uVar2 * (iVar3 + uVar4),1000000);
    if (uVar4 < 2) {
      uVar4 = 2;
    }
    if (0x13d < uVar5) {
      uVar4 = uVar4 + 0x10;
    }
    (*(code *)0xe9bd)(uVar4 << 4,&local_20);
    _DAT_403ff030 = *(undefined4 *)(param_1 + 8);
    _DAT_403ff034 = (uint)*(ushort *)(param_1 + 0xc);
    _DAT_403ff038 = local_20;
    _DAT_403ff03c = (uint)local_1c;
    _DAT_403ff02c = "r_init";
    *(int *)(param_1 + 8) = local_20;
    *(short *)(param_1 + 0xc) = (short)_DAT_403ff03c;
  }
  *param_2 = uVar4 * 2;
  *param_2 = uVar4 * 2 + (uint)*(ushort *)(&DAT_00056efc + (uint)*(byte *)(param_2 + 1) * 2) +
             (uint)uVar1;
  return;
}
