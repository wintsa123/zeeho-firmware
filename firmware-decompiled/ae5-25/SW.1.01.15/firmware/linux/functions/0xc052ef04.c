// 功能：功能未能确认；可见对 idr_remove、free_bitmap 的调用。
// 名称：ida_remove
// 地址：0xc052ef04
// 组件：Linux
// 反编译器：Ghidra 12.2

void ida_remove(int param_1,uint param_2)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;

  uVar3 = *(int *)(param_1 + 8) * 8;
  lVar1 = (ulonglong)(param_2 >> 5) * 0x8421085;
  uVar8 = (uint)((ulonglong)lVar1 >> 0x20);
  uVar2 = uVar3;
  if (0x1e < (int)uVar3) {
    uVar2 = 0x1f;
  }
  if ((int)uVar8 <= (1 << (uVar2 & 0xff)) + -1) {
    iVar5 = *(int *)(param_1 + 4);
    uVar3 = uVar3 - 8;
    uVar2 = 0;
    if (iVar5 != 0) {
      uVar2 = uVar3;
    }
    if ((iVar5 != 0 && uVar3 != 0) && -1 < (int)uVar2) {
      do {
        uVar2 = (int)uVar8 >> (uVar3 & 0xff);
        uVar7 = (uVar2 & 0xff) >> 5;
        uVar3 = uVar3 - 8;
        *(uint *)(iVar5 + 0x40c + uVar7 * 4) =
             *(uint *)(iVar5 + 0x40c + uVar7 * 4) & ~(1 << (uVar2 & 0x1f));
        iVar5 = *(int *)(iVar5 + ((uVar2 & 0xff) + 2) * 4);
        uVar2 = 0;
        if (iVar5 != 0) {
          uVar2 = uVar3;
        }
      } while ((iVar5 != 0 && uVar3 != 0) && -1 < (int)uVar2);
    }
    if (iVar5 != 0) {
      iVar6 = iVar5 + 0x40c;
      uVar3 = (uVar8 & 0xff) >> 5;
      uVar2 = 1 << (uVar8 & 0x1f);
      *(uint *)(iVar6 + uVar3 * 4) = *(uint *)(iVar6 + uVar3 * 4) & ~uVar2;
      piVar4 = *(int **)(iVar5 + ((byte)((ulonglong)lVar1 >> 0x20) + 2) * 4);
      if (piVar4 != (int *)0x0) {
        param_2 = param_2 + ((param_2 >> 5) / 0x1f) * -0x3e0;
        uVar7 = param_2 & 0x1f;
        iVar5 = (int)param_2 >> 5;
        if ((int)(((uint)piVar4[iVar5 + 1] >> uVar7) << 0x1f) < 0) {
          piVar4[iVar5 + 1] = piVar4[iVar5 + 1] & ~(1 << uVar7);
          iVar5 = *piVar4;
          *piVar4 = iVar5 + -1;
          if (iVar5 + -1 == 0) {
            *(uint *)(iVar6 + uVar3 * 4) = uVar2 | *(uint *)(iVar6 + uVar3 * 4);
            idr_remove(param_1,uVar8);
            free_bitmap(param_1,piVar4);
            return;
          }
          return;
        }
      }
    }
  }
  warn_slowpath_fmt("lib/idr.c",0x41b,"ida_remove called for id=%d which is not allocated.\n");
  return;
}
