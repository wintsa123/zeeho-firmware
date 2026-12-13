// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000d79b2
// 地址：0xd79b2
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

uint FUN_000d79b2(int *param_1,undefined4 param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint local_28 [2];
  undefined1 *local_20;
  int *local_1c;
  undefined4 uStack_18;

  local_20 = (undefined1 *)local_28;
  iVar5 = *param_1;
  local_28[0] = 0;
  local_28[1] = 0;
  if ((*param_1 == 0) || (*(byte *)((int)param_1 + 5) == 0)) {
    return 0xff;
  }
  iVar7 = 0;
  iVar6 = *(byte *)((int)param_1 + 5) - 1;
  local_1c = param_1;
  uStack_18 = param_2;
  thunk_EXT_FUN_10099b0a(local_28);
  if (-1 < iVar6) {
    do {
      uVar4 = iVar7 + iVar6 >> 1;
      uVar3 = *(uint *)(iVar5 + uVar4 * 8);
      if (local_28[0] < uVar3) {
LAB_000d7a00:
        iVar6 = uVar4 - 1;
      }
      else {
        if (local_28[0] <= uVar3) {
          iVar2 = uVar4 * 8 + iVar5;
          if (*(ushort *)(local_20 + 4) < *(ushort *)(iVar2 + 4)) goto LAB_000d7a00;
          if (*(ushort *)(local_20 + 4) <= *(ushort *)(iVar2 + 4)) {
            bVar1 = *(byte *)(uVar4 * 8 + iVar5 + 7);
            if ((bVar1 != 0xff) && ((bVar1 & 1) != 0)) {
              *(byte *)(iVar2 + 7) = bVar1 + 1;
            }
            if (((~(uint)*(byte *)(iVar2 + 7) & 0xff) >> 1 == 0) &&
               (*(byte *)((int)local_1c + 5) != 0)) {
              iVar6 = iVar5 + -1;
              if ((*(byte *)((int)local_1c + 5) & 1) != 0) {
                *(byte *)(iVar5 + 7) = *(byte *)(iVar5 + 7) >> 1;
                iVar6 = iVar5 + 7;
              }
              for (uVar3 = (uint)(*(byte *)((int)local_1c + 5) >> 1); uVar3 != 0; uVar3 = uVar3 - 1)
              {
                *(byte *)(iVar6 + 8) = *(byte *)(iVar6 + 8) >> 1;
                *(byte *)(iVar6 + 0x10) = *(byte *)(iVar6 + 0x10) >> 1;
                iVar6 = iVar6 + 0x10;
              }
            }
            goto LAB_000d7a16;
          }
        }
        iVar7 = uVar4 + 1;
      }
    } while (iVar7 <= iVar6);
  }
  uVar4 = 0xff;
LAB_000d7a16:
  return uVar4 & 0xff;
}
