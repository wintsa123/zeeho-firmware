// 功能：功能未能确认；可见对 arm_copy_from_user、__memzero 的调用。
// 名称：mmc_ioctl_cdrom_subchannel
// 地址：0xc05b76b0
// 组件：Linux
// 反编译器：Ghidra 12.2

int mmc_ioctl_cdrom_subchannel(int *param_1,uint param_2)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  undefined1 auStack_78 [4];
  byte abStack_74 [4];
  byte bStack_70;
  uint uStack_6c;
  uint uStack_68;
  byte abStack_64 [32];
  byte bStack_44;
  byte bStack_43;
  undefined2 uStack_42;
  undefined1 uStack_3c;
  byte *pbStack_38;
  undefined4 uStack_34;
  undefined1 uStack_28;
  undefined4 uStack_20;

  pbVar5 = *(byte **)(((uint)auStack_78 & 0xffffe000) + 8);
  pbVar2 = (byte *)(param_2 + 0x10);
  pbVar3 = pbVar2;
  if (param_2 < 0xfffffff0) {
    pbVar3 = pbVar2 + (-1 - (int)pbVar5);
  }
  if (param_2 < 0xfffffff0 && pbVar2 <= pbVar5) {
    pbVar5 = (byte *)0x0;
  }
  if (pbVar5 == (byte *)0x0) {
    iVar1 = arm_copy_from_user(abStack_74,param_2,0x10);
    pbVar3 = abStack_74;
    pbVar2 = pbVar3 + (0x10 - iVar1);
    if (iVar1 == 0) {
      uVar7 = (uint)abStack_74[0];
      if (1 < uVar7 - 1) {
        return -0x16;
      }
      iVar1 = *param_1;
      __memzero(&bStack_44,0x2c);
      __memzero(abStack_64,0x10);
      uStack_34 = 0x10;
      uStack_3c = 0x10;
      bStack_43 = abStack_74[0];
      uStack_28 = 2;
      uStack_20 = 700;
      bStack_44 = 0x42;
      uStack_42 = 0x140;
      pbStack_38 = abStack_64;
      iVar1 = (**(code **)(iVar1 + 0x3c))(param_1,&bStack_44);
      if (iVar1 != 0) {
        return iVar1;
      }
      abStack_74[1] = pbStack_38[1];
      abStack_74[2] = abStack_74[2] & 0xf | pbStack_38[5] << 4;
      abStack_74[3] = pbStack_38[6];
      bStack_70 = pbStack_38[7];
      if (abStack_74[0] == 1) {
        uVar4 = *(uint *)(pbStack_38 + 8);
        uVar6 = *(uint *)(pbStack_38 + 0xc);
        uStack_6c = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                    uVar4 >> 0x18;
        uStack_68 = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                    uVar6 >> 0x18;
      }
      else {
        uStack_68 = CONCAT13(uStack_68._3_1_,*(undefined3 *)(pbStack_38 + 0xd));
        uStack_6c = CONCAT13(uStack_6c._3_1_,*(undefined3 *)(pbStack_38 + 9));
      }
      bStack_44 = abStack_74[0];
      sanitize_format(&uStack_6c,&bStack_44,uVar7);
      sanitize_format(&uStack_68,abStack_74);
      uVar7 = *(uint *)(((uint)auStack_78 & 0xffffe000) + 8);
      if (param_2 < 0xfffffff0 && param_2 + 0x10 <= uVar7) {
        uVar7 = 0;
      }
      if (uVar7 != 0) {
        return -0xe;
      }
      iVar1 = arm_copy_to_user(param_2,abStack_74,0x10);
      if (iVar1 == 0) {
        return 0;
      }
      return -0xe;
    }
  }
  else {
    pbVar2 = abStack_74;
    iVar1 = 0x10;
  }
  __memzero(pbVar2,iVar1,pbVar3);
  return -0xe;
}
