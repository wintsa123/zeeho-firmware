// 功能：功能未能确认；可见对 _regmap_write、regmap_write 的调用。
// 名称：regmap_bulk_write
// 地址：0xc058e174
// 组件：Linux
// 反编译器：Ghidra 12.2

int regmap_bulk_write(int param_1,uint param_2,int param_3,int param_4)

{
  int iVar1;
  int extraout_r1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  iVar6 = *(int *)(param_1 + 0xdc);
  iVar7 = *(int *)(param_1 + 0x30);
  if ((iVar6 - 1U & param_2) != 0) {
    return -0x16;
  }
  if (*(int *)(param_1 + 0x48) == 0) {
    (**(code **)(param_1 + 0xc))(*(undefined4 *)(param_1 + 0x14));
    iVar6 = 0;
    if (param_4 != 0) {
      do {
        if (iVar7 == 2) {
          uVar2 = (uint)*(ushort *)(param_3 + iVar6 * 2);
        }
        else if (iVar7 == 4) {
          uVar2 = *(uint *)(param_3 + iVar6 * 4);
        }
        else {
          if (iVar7 != 1) {
            iVar1 = -0x16;
            goto LAB_c058e2a6;
          }
          uVar2 = (uint)*(byte *)(param_3 + iVar6);
        }
        if ((int)*(uint *)(param_1 + 0xe0) < 0) {
          iVar1 = iVar6 * *(int *)(param_1 + 0xdc);
        }
        else {
          iVar1 = iVar6 << (*(uint *)(param_1 + 0xe0) & 0xff);
        }
        iVar1 = _regmap_write(param_1,iVar1 + param_2,uVar2);
        if (iVar1 != 0) goto LAB_c058e2a6;
        iVar6 = iVar6 + 1;
      } while (param_4 != iVar6);
    }
  }
  else {
    if (*(int *)(param_1 + 0x44) == 0) {
      if (param_4 != 0) {
        iVar6 = 0;
        while( true ) {
          if (iVar7 == 2) {
            uVar2 = (uint)*(ushort *)(param_3 + iVar6 * 2);
          }
          else if (iVar7 == 4) {
            uVar2 = *(uint *)(param_3 + iVar6 * 4);
          }
          else {
            if (iVar7 != 1) {
              return -0x16;
            }
            uVar2 = (uint)*(byte *)(param_3 + iVar6);
          }
          iVar7 = *(int *)(param_1 + 0xdc) * iVar6;
          iVar6 = iVar6 + 1;
          iVar7 = regmap_write(param_1,iVar7 + param_2,uVar2);
          if (iVar7 != 0) {
            return iVar7;
          }
          if (param_4 == iVar6) break;
          iVar7 = *(int *)(param_1 + 0x30);
        }
      }
      return 0;
    }
    uVar2 = param_4 * iVar7;
    iVar4 = iVar7;
    if (*(char *)(param_1 + 0x119) == '\0') {
      uVar3 = *(uint *)(param_1 + 0x120);
      if (uVar3 == 0 || uVar2 <= uVar3) {
        if (param_4 == 0) {
          return -0x16;
        }
        iVar6 = kmemdup(param_3,uVar2,*(undefined4 *)(param_1 + 0x18));
        if (iVar6 == 0) {
          dev_err(*(undefined4 *)(param_1 + 0x1c),"Error in memory allocation\n");
          return -0xc;
        }
        uVar3 = 0;
        if (uVar2 != 0) {
          do {
            iVar1 = iVar6 + uVar3;
            uVar3 = uVar3 + iVar7;
            (**(code **)(param_1 + 0x44))(iVar1);
          } while (uVar3 < uVar2);
        }
        (**(code **)(param_1 + 0xc))(*(undefined4 *)(param_1 + 0x14));
        iVar7 = _regmap_raw_write(param_1,param_2,iVar6,uVar2);
        (**(code **)(param_1 + 0x10))(*(undefined4 *)(param_1 + 0x14));
        kfree(iVar6);
        return iVar7;
      }
      __aeabi_uidivmod(uVar3,iVar7);
      iVar4 = uVar3 - extraout_r1;
      param_4 = __udivsi3(uVar2,iVar4);
      iVar7 = __udivsi3(iVar4,iVar7);
      iVar6 = iVar6 * iVar7;
    }
    (**(code **)(param_1 + 0xc))(*(undefined4 *)(param_1 + 0x14));
    if (param_4 == 0) {
      uVar3 = 0;
      iVar7 = 0;
    }
    else {
      iVar7 = 0;
      uVar3 = param_2;
      iVar5 = param_3;
      do {
        iVar7 = iVar7 + 1;
        iVar1 = _regmap_raw_write(param_1,uVar3,iVar5,iVar4);
        if (iVar1 != 0) goto LAB_c058e2a6;
        uVar3 = uVar3 + iVar6;
        iVar5 = iVar5 + iVar4;
      } while (param_4 != iVar7);
      uVar3 = param_4 * iVar4;
    }
    if (uVar3 < uVar2) {
      iVar1 = _regmap_raw_write(param_1,iVar7 * iVar6 + param_2,param_3 + uVar3,uVar2 - uVar3);
      goto LAB_c058e2a6;
    }
  }
  iVar1 = 0;
LAB_c058e2a6:
  (**(code **)(param_1 + 0x10))(*(undefined4 *)(param_1 + 0x14));
  return iVar1;
}
