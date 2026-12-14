// 功能：QCA6125 补丁 0x26960，检查启用和两路状态，按需通知模式切换，将关联对象中的同一字段同步到两组缓存。
// 名称：FUN_000ebfe0
// 地址：0xebfe0
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x26960 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000ebfe0(uint param_1,uint param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;

  uVar9 = 0;
  uVar8 = 0;
  iVar7 = 0;
  uVar10 = 0;
  uVar5 = param_1;
  uVar11 = param_2;
  uVar6 = param_4;
  iVar3 = (*(code *)*_DAT_00026d14)();
  if ((iVar3 != 0) && (*_DAT_00026d18 != '\0')) {
    if (*(char *)(_DAT_00026d1c + 3) == '\0') {
      if ((param_2 == 1) && (*_DAT_00026d24 == '\x01')) {
        (*(code *)*_DAT_00026d20)(0);
      }
      else if (*_DAT_00026d24 == '\0' && param_2 == 0) {
        (*(code *)*_DAT_00026d20)(1);
      }
    }
    if (param_1 < 0x17) {
      iVar3 = *(int *)(_DAT_00026d08 + param_1 * 8);
      if (iVar3 != 0) {
        cVar1 = *(char *)(param_1 * 8 + _DAT_00026d08 + 4);
        if ((cVar1 == '\0') || (cVar1 == '\x02')) {
          if (*(int *)(iVar3 + 0x14) != 0) {
            param_1 = (uint)*(byte *)(*(int *)(iVar3 + 0x14) + 0x1f2);
          }
        }
        else if ((cVar1 == '\x01') && (iVar7 = iVar3, *(int *)(iVar3 + 0x300) << 0x1e < 0)) {
          uVar10 = (uint)*(byte *)((uint)*(byte *)(iVar3 + 0x1f2) * 0x10 + _DAT_00026d28 + 1);
          if (param_2 == 0) {
            if (*(int *)(_DAT_00026d2c + 0x10) == -1) {
              uVar4 = (*(code *)*_DAT_00026d0c)(*(undefined4 *)(iVar3 + 0x164));
              *(undefined4 *)(_DAT_00026d2c + 0x10) = uVar4;
              *(undefined4 *)(_DAT_00026d30 + 0x10) = uVar4;
            }
          }
          else if ((param_2 == 1) && (*(int *)(_DAT_00026d2c + 0xc) == -1)) {
            uVar4 = (*(code *)*_DAT_00026d0c)(*(undefined4 *)(iVar3 + 0x164));
            *(undefined4 *)(_DAT_00026d2c + 0xc) = uVar4;
            *(undefined4 *)(_DAT_00026d30 + 0xc) = uVar4;
          }
        }
      }
    }
    if (param_3 == 0) {
      if (param_1 == 0x17) {
        if (*(byte *)(_DAT_00026d34 + 0x11) == param_2) {
          return;
        }
        *(char *)(_DAT_00026d34 + 0x11) = (char)param_2;
        FUN_000ebeb4(0x17,param_2,0,2,param_4,uVar9,uVar10,uVar5,uVar11,0,uVar6);
        return;
      }
      uVar9 = 1;
      if (param_2 == 1) {
        uVar8 = 1;
      }
    }
    iVar3 = (*(code *)*_DAT_00026d38)(param_1,param_2,uVar8);
    if (iVar3 != 0) {
      FUN_000ebeb4(param_1,param_2,param_3,uVar9,param_4,uVar9,uVar10,uVar5,uVar11,param_3,uVar6);
    }
    iVar3 = _DAT_00026d3c;
    if (((iVar7 != 0) && (*(int *)(iVar7 + 0x300) << 0x1e < 0)) &&
       (uVar5 = (uint)*(byte *)((uint)*(byte *)(iVar7 + 0x1f2) * 0x10 + _DAT_00026d28 + 1),
       uVar5 != uVar10)) {
      uVar2 = (undefined1)param_4;
      if (uVar5 == 0) {
        uVar6 = (*(code *)*_DAT_00026d0c)(*(undefined4 *)(iVar7 + 0x164));
        *(undefined4 *)(_DAT_00026d2c + 0x10) = uVar6;
        *(undefined4 *)(_DAT_00026d30 + 0x10) = uVar6;
        *(undefined1 *)(iVar3 + 2) = uVar2;
      }
      else {
        uVar6 = (*(code *)*_DAT_00026d0c)(*(undefined4 *)(iVar7 + 0x164));
        *(undefined4 *)(_DAT_00026d2c + 0xc) = uVar6;
        *(undefined4 *)(_DAT_00026d30 + 0xc) = uVar6;
        *(undefined1 *)(iVar3 + 3) = uVar2;
      }
      iVar7 = *(int *)(iVar7 + 0x164);
      *(undefined4 *)(_DAT_00026d2c + 4) = *(undefined4 *)(iVar7 + 0x14);
      *(undefined4 *)(_DAT_00026d30 + 4) = *(undefined4 *)(iVar7 + 0x14);
      *(undefined1 *)(_DAT_00026d40 + 9) = uVar2;
      return;
    }
  }
  return;
}
