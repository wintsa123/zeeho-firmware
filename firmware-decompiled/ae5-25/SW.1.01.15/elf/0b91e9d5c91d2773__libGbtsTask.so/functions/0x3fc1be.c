// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003fc1be
// 地址：0x3fc1be
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_003fc1be(uint param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  bool bVar2;
  short sVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined1 uVar7;
  int iVar8;
  byte bVar9;
  bool bVar10;
  int local_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined1 *local_38;
  uint local_30;
  undefined4 local_2c;
  uint local_20;
  int local_1c;
  int iStack_18;

  iVar8 = 0;
  bVar10 = true;
  bVar9 = 0;
  uVar5 = 0;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    uVar5 = isIRQinterruptsEnabled();
  }
  local_50 = 0;
  _DAT_01b40001 = (code *)((int)_DAT_01b40001 << 1 | uVar5);
  disableIRQinterrupts();
  if (((param_3 == 0) || (DAT_b980001d == '\0')) || (local_38 = &DAT_3ce80001, DAT_3ce80003 != '\0')
     ) goto LAB_003fc48e;
  local_20 = param_1;
  local_1c = param_2;
  iStack_18 = param_3;
  if (param_1 < 0x17) {
    iVar6 = *(int *)(&DAT_0c480001 + param_1 * 8);
    if ((iVar6 != 0) && ((&DAT_0c480005)[param_1 * 8] == '\x01')) {
      iVar8 = iVar6;
      if ((param_3 == 5) && (iVar4 = (*_DAT_3d680001)(iVar6), iVar4 != 0)) {
        local_50 = (*_DAT_26010001)(iVar6);
        if (local_50 != 0) {
          bVar10 = *(char *)(*(int *)(*(int *)(local_50 + 0x14) + 0x164) + 0x1d) == '\0';
          bVar9 = *(byte *)(*(int *)(local_50 + 0x14) + 0xab) & 1;
        }
      }
      else {
        bVar10 = *(char *)(*(int *)(iVar6 + 0x164) + 0x1d) == '\0';
        bVar9 = *(byte *)(iVar6 + 0xab) & 1;
      }
    }
  }
  if ((DAT_3f84001d == '\x02') && (local_20 == 0x1f)) {
    bVar10 = false;
    bVar9 = 1;
  }
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_48 = (*_DAT_3f840005)();
  local_44 = CONCAT13((char)local_20,CONCAT12((char)param_3,0x50c));
  local_40 = CONCAT31(CONCAT12(local_40._3_1_,CONCAT11(bVar9,bVar10)),(char)local_1c);
  if (local_1c != 1) {
    if (param_3 == 5) {
      _DAT_3d200005 = (code *)((uint)_DAT_3d200005 & 0xffffff);
      (*_DAT_3d200005)(1);
    }
    else if (param_3 != 7) goto LAB_003fc3de;
    (*_DAT_3d200005)(1);
    goto LAB_003fc3de;
  }
  switch(param_3) {
  case 5:
    _DAT_3d200005 = (code *)CONCAT13(1,_DAT_3d200005);
    (*_DAT_3d200005)(0);
    goto LAB_003fc352;
  case 6:
    if (iVar8 != 0) {
      local_3c = CONCAT13(399 < *(uint *)(&DAT_85dc0011 + (uint)*(byte *)(iVar8 + 0x1f2) * 0x50),
                          (undefined3)local_3c);
    }
LAB_003fc352:
    (*_DAT_11340005)(iVar8,local_50,&local_48,param_3);
    break;
  case 7:
    (*_DAT_3d200005)(0);
    local_3c = CONCAT22(local_3c._2_2_,_DAT_112c0008);
    break;
  case 8:
    sVar3 = thunk_EXT_FUN_b403100a(_DAT_72f00000,&DAT_72f00000);
    local_3c = CONCAT22(local_3c._2_2_,sVar3 + 1);
  case 2:
    if (iVar8 != 0) {
      if ((int)((uint)*(byte *)(iVar8 + 0x308) << 0x1e) < 0) {
        (*_DAT_0fec0001)(local_20,((int)((uint)*(byte *)(iVar8 + 0x308) << 0x1d) >> 0x1f) + 1);
      }
      local_3c = CONCAT13(399 < *(uint *)(&DAT_85dc0011 + (uint)*(byte *)(iVar8 + 0x1f2) * 0x50),
                          (undefined3)local_3c);
    }
  default:
    (*_DAT_11300001)(iVar8,&local_48,param_3);
  }
LAB_003fc3de:
  (*_DAT_112c0000)(&local_48,0x10);
  if ((((local_1c == 1) && (iVar8 != 0)) && (param_3 == 2)) &&
     ((-1 < (int)((uint)*(byte *)(iVar8 + 0x308) << 0x1e) ||
      ((int)((uint)*(byte *)(iVar8 + 0x308) << 0x1d) < 0)))) {
    if (DAT_0abc0006 < 2) {
      uVar5 = (uint)DAT_8fac000c;
      iVar6 = (uint)DAT_8fac000a + (uint)DAT_8fac000b;
    }
    else {
      iVar6 = (uint)DAT_8fac000b + (uint)DAT_8fac000c;
      uVar5 = (uint)DAT_8fac000a << 1;
    }
    uVar5 = iVar6 + uVar5;
    if (DAT_09f00019 != '\0') {
      uVar5 = uVar5 + 10;
    }
    uVar1 = *(undefined1 *)(iVar8 + 0x1f2);
    if (uVar5 < 0x65) {
      uVar7 = (undefined1)uVar5;
    }
    else {
      uVar7 = 100;
    }
    iVar8 = (*_DAT_00750001)();
    if (((iVar8 != 0) && (DAT_00750001 != '\0')) &&
       ((DAT_b980001d != '\0' && (local_30 = (uint)(byte)local_38[2], local_30 == 0)))) {
      local_2c = local_30;
      local_30 = (*_DAT_3f840005)();
      local_2c = CONCAT13(uVar7,CONCAT12(uVar1,0x330c));
      (*_DAT_01b40001)(0x80,&local_30,8);
    }
  }
LAB_003fc48e:
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    enableIRQinterrupts(((uint)_DAT_01b40001 & 1) == 1);
  }
  _DAT_01b40001 = (code *)((uint)_DAT_01b40001 >> 1);
  return;
}
