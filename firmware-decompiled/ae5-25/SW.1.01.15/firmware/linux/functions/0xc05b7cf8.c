// 功能：功能未能确认；可见对 __memzero、__kmalloc 的调用。
// 名称：cdrom_read_cdda_old
// 地址：0xc05b7cf8
// 组件：Linux
// 反编译器：Ghidra 12.2

int cdrom_read_cdda_old(int *param_1,uint param_2,uint param_3,int param_4)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined1 auStack_60 [4];
  int iStack_5c;
  undefined2 uStack_54;
  undefined1 uStack_52;
  undefined1 uStack_51;
  ushort uStack_50;
  undefined1 uStack_4e;
  undefined1 uStack_4d;
  undefined1 uStack_4c;
  undefined1 uStack_4b;
  int iStack_48;
  uint uStack_44;
  undefined1 uStack_38;

  *(undefined1 *)(param_1 + 0x13) = 0;
  __memzero(&uStack_54,0x2c);
  iVar4 = param_4;
  while( true ) {
    uVar8 = __kmalloc(iVar4 * 0x930,0x24000c0);
    iStack_48 = (int)uVar8;
    if (iStack_48 != 0) break;
    iVar4 = iVar4 >> 1;
    iStack_48 = 0;
    if (iVar4 == 0) {
      return -0xc;
    }
  }
  if (iVar4 == 0) {
    return -0xc;
  }
  uStack_38 = 2;
  if (param_4 < 1) {
    iVar6 = 0;
  }
  else {
    do {
      iVar6 = *param_1;
      if (param_4 <= iVar4) {
        iVar4 = param_4;
      }
      __memzero(&uStack_54);
      uVar5 = iVar4 * 0x930;
      uStack_4e = (undefined1)((uint)iVar4 >> 0x10);
      uStack_4d = (undefined1)((uint)iVar4 >> 8);
      uStack_52 = (undefined1)(param_3 >> 0x18);
      uStack_50 = (ushort)((param_3 & 0xff) << 8) | (ushort)(param_3 >> 8) & 0xff;
      uStack_54 = 0x4be;
      uStack_51 = (undefined1)(param_3 >> 0x10);
      uStack_4c = (undefined1)iVar4;
      uStack_4b = 0xf8;
      uStack_44 = uVar5;
      uVar9 = (**(code **)(iVar6 + 0x3c))(param_1,&uStack_54);
      uVar8 = CONCAT44((int)((ulonglong)uVar9 >> 0x20),iStack_48);
      iVar6 = (int)uVar9;
      if (iVar6 != 0) break;
      uVar7 = *(uint *)(((uint)auStack_60 & 0xffffe000) + 8);
      uVar2 = param_2 + uVar5;
      uVar3 = uVar2;
      if (!CARRY4(param_2,uVar5)) {
        uVar3 = (uVar2 - uVar7) - 1;
      }
      uVar8 = CONCAT44(uVar3,uVar5);
      if (!CARRY4(param_2,uVar5) && uVar2 <= uVar7) {
        uVar7 = 0;
      }
      if (uVar7 == 0) {
        iStack_5c = iVar6;
        uVar8 = arm_copy_to_user(param_2,iStack_48);
        iVar6 = iStack_5c;
      }
      uVar1 = (undefined4)((ulonglong)uVar8 >> 0x20);
      if ((int)uVar8 != 0) {
        uVar8 = CONCAT44(uVar1,iStack_48);
        iVar6 = -0xe;
        break;
      }
      uVar8 = CONCAT44(uVar1,iStack_48);
      param_4 = param_4 - iVar4;
      param_2 = param_2 + uVar5;
      param_3 = param_3 + iVar4;
    } while (0 < param_4);
  }
  iStack_48 = (int)uVar8;
  iStack_5c = iVar6;
  kfree(iStack_48,(int)((ulonglong)uVar8 >> 0x20));
  return iStack_5c;
}
