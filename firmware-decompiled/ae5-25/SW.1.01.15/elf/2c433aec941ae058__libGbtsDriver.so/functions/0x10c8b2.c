// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0010c8b2
// 地址：0x10c8b2
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0010c8b2(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar5 = param_1;
  if (0x8000000 < (param_2 - **(int **)(param_1 + 0x228) & 0xfffffffU)) {
    (*(code *)0xfc)(0,0xa8d,1,0x85,param_1,param_2);
    thunk_EXT_FUN_10002b7e();
  }
  uVar3 = (param_2 - **(int **)(param_1 + 0x228) & 0xfffffffU) >> 1;
  iVar4 = (uint)*(ushort *)(iVar5 + 0x26c) * 2;
  iVar6 = iVar5;
  uVar1 = thunk_EXT_FUN_100b854e(uVar3,iVar4);
  if (iVar4 * uVar1 < uVar3) {
    uVar1 = uVar1 + 1;
  }
  if ((uVar1 <= *(ushort *)(iVar5 + 0x270)) &&
     ((&DAT_0005861d)[(uint)*(byte *)(iVar6 + 0x1f2) * 0x50] == '\x10')) {
    uVar1 = *(ushort *)(iVar5 + 0x270) + 1;
  }
  uVar3 = 0;
  iVar4 = iVar6;
  if (uVar1 != 0) {
    do {
      (*ram0x00013324)(iVar4);
      iVar2 = (uint)*(byte *)(iVar6 + 0x1f2) * 0x50;
      uVar3 = uVar3 + 1;
      *(uint *)(&DAT_00058608 + iVar2) =
           *(int *)(&DAT_00058608 + iVar2) + (uint)*(ushort *)(iVar5 + 0x26c) * 4 & 0xfffffff;
    } while (uVar3 < uVar1);
  }
  *(uint *)(iVar4 + 0xf8) =
       *(uint *)(&DAT_00058608 + (uint)*(byte *)(iVar6 + 0x1f2) * 0x50) & 0xffffffc;
  if (param_3 == 0) {
    uVar1 = 1;
  }
  else if (uVar1 == 0) {
    return;
  }
  uVar3 = 0;
  do {
    (*(code *)0x121088)(iVar4 + 0x1e9);
    uVar3 = uVar3 + 1;
  } while (uVar3 < uVar1);
  return;
}
