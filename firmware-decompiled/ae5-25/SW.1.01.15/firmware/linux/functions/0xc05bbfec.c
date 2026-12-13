// 功能：功能未能确认；可见对 dev_warn、hub_ext_port_status 的调用。
// 名称：hub_suspend
// 地址：0xc05bbfec
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 hub_suspend(int param_1,uint param_2)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined1 auStack_24 [2];
  short sStack_22;

  iVar5 = 0;
  iVar7 = *(int *)(param_1 + 0x6c);
  iVar8 = *(int *)(iVar7 + 4);
  *(undefined4 *)(iVar7 + 0x80) = 0;
  uVar3 = *(uint *)(iVar8 + 0x26c);
  if (uVar3 != 0) {
    do {
      piVar1 = *(int **)(*(int *)(iVar7 + 0x114) + iVar5 * 4);
      iVar6 = *piVar1;
      if (iVar6 != 0) {
        if ((int)((uint)*(byte *)(iVar6 + 0x250) << 0x1f) < 0) {
          iVar4 = *(int *)(iVar6 + 0x9c);
          if (iVar4 == 0) {
            iVar4 = *(int *)(iVar6 + 0x78);
          }
          dev_warn(piVar1 + 2,"device %s not suspended yet\n",iVar4);
          if ((param_2 & 0x400) != 0) {
            return 0xfffffff0;
          }
        }
        if ((*(int *)(iVar6 + 0x1c4) == 0) || (*(int *)(iVar6 + 0x26c) == 0)) {
          uVar3 = *(byte *)(iVar6 + 0x280) & 1;
        }
        else {
          iVar4 = *(int *)(*(int *)(*(int *)(iVar6 + 0x1c4) + 0x50) + 0x6c);
          uVar3 = *(byte *)(iVar6 + 0x280) & 1;
          if (iVar4 != 0) {
            uVar3 = uVar3 + *(int *)(iVar4 + 0x80);
          }
        }
        *(uint *)(iVar7 + 0x80) = uVar3 + *(int *)(iVar7 + 0x80);
        uVar3 = *(uint *)(iVar8 + 0x26c);
      }
      uVar2 = iVar5 + 2;
      iVar5 = iVar5 + 1;
    } while (uVar2 <= uVar3);
  }
  if ((int)((uint)*(byte *)(iVar8 + 0x280) << 0x1f) < 0) {
    if (((int)((uint)*(byte *)(iVar7 + 0x84) << 0x1b) < 0) &&
       (0 < *(int *)(*(int *)(iVar7 + 4) + 0x26c))) {
      iVar5 = 1;
      do {
        iVar6 = iVar5 + 1;
        iVar5 = hub_ext_port_status(iVar7,iVar5,0,auStack_24,&sStack_22,0);
        if ((iVar5 == 0) && (sStack_22 != 0)) {
          if ((param_2 & 0x400) != 0) {
            return 0xfffffff0;
          }
          break;
        }
        iVar5 = iVar6;
      } while (iVar6 <= *(int *)(*(int *)(iVar7 + 4) + 0x26c));
      if ((*(char *)(iVar8 + 0x1ae) != '\x03') ||
         (-1 < (int)((uint)*(byte *)(iVar8 + 0x280) << 0x1f))) goto LAB_c05bc098;
      uVar3 = *(uint *)(iVar8 + 0x26c);
    }
    else if (*(char *)(iVar8 + 0x1ae) != '\x03') goto LAB_c05bc098;
    if (uVar3 != 0) {
      uVar3 = 1;
      do {
        uVar2 = uVar3 | 0x700;
        uVar3 = uVar3 + 1;
        set_port_feature(iVar8,uVar2,0x1b);
      } while (uVar3 <= *(uint *)(iVar8 + 0x26c));
    }
  }
LAB_c05bc098:
  hub_quiesce(iVar7,2);
  return 0;
}
