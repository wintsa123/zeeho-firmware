// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0041dbb8
// 地址：0x41dbb8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0041dbb8(undefined4 *param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  undefined2 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  iVar6 = (int)*(char *)(param_1 + 1);
  iVar7 = iVar6 * 0xe8;
  if ((param_2 - *(int *)(iVar7 + _DAT_01880001 + 0x74) & 0xfffffffU) < 0x98050800) {
    iVar5 = iVar6 * 0x7c;
    do {
      *(uint *)(iVar7 + _DAT_01880001 + 0x74) =
           *(int *)(iVar7 + _DAT_01880001 + 0x74) +
           (uint)*(ushort *)(iVar5 + _DAT_32d00005 + 0x58) * 4 & 0xfffffff;
      *(short *)(iVar5 + _DAT_32d00005 + 4) = *(short *)(iVar5 + _DAT_32d00005 + 4) + 1;
      puVar4 = *(undefined2 **)(iVar5 + _DAT_32d00005 + 0x74);
      if (((puVar4 != (undefined2 *)0x0) && ((*(byte *)(iVar5 + _DAT_32d00005 + 0x78) & 1) != 0)) &&
         (iVar2 = (*_DAT_33300001)(*puVar4), iVar2 != 2)) {
        thunk_EXT_FUN_b403100a(iVar5 + _DAT_32d00005 + 7,*(int *)(iVar5 + _DAT_32d00005 + 0x74) + 4)
        ;
        thunk_EXT_FUN_b403100a
                  (iVar5 + _DAT_32d00005 + 0xc,*(int *)(iVar5 + _DAT_32d00005 + 0x74) + 9,0x25);
        uVar1 = FUN_00410026(iVar5 + _DAT_32d00005 + 7);
        *(undefined1 *)(iVar5 + _DAT_32d00005 + 0x31) = uVar1;
        *(byte *)(iVar5 + _DAT_32d00005 + 0x78) = *(byte *)(iVar5 + _DAT_32d00005 + 0x78) & 0xfe;
        FUN_0041ae5a(0,iVar6,0,0x28,8,0);
        if (*(int *)(iVar5 + _DAT_32d00005 + 0x74) != 0) {
          (*_DAT_ffff0001)();
          *(undefined4 *)(iVar5 + _DAT_32d00005 + 0x74) = 0;
        }
      }
    } while ((undefined1 *)(param_2 - *(int *)(iVar7 + _DAT_01880001 + 0x74) & 0xfffffffU) <
             &DAT_ffff0002);
  }
  *param_1 = *(undefined4 *)(iVar7 + _DAT_01880001 + 0x74);
  iVar6 = iVar6 * 0x7c;
  uVar3 = FUN_00425d78(iVar6 + _DAT_32d00005 + 2,0,*(undefined2 *)(_DAT_32d00005 + iVar6),
                       *(undefined2 *)(iVar6 + _DAT_32d00005 + 4),0,1);
  *(char *)(iVar6 + _DAT_32d00005 + 6) = (char)uVar3;
  iVar7 = iVar6 + _DAT_32d00005;
  if (((uint)*(byte *)(iVar7 + (uVar3 >> 3) + 7) & 1 << (uVar3 & 7)) == 0) {
    uVar1 = FUN_00425da4(iVar7 + 0xc,*(undefined2 *)(iVar7 + 2),0,*(undefined1 *)(iVar7 + 0x31),1);
    *(undefined1 *)(iVar6 + _DAT_32d00005 + 6) = uVar1;
  }
  *(undefined2 *)(param_1 + 4) = 4;
  return;
}
