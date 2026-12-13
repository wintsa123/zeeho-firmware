// 功能：加载 link_ksettings_from_user。
// 名称：load_link_ksettings_from_user
// 地址：0xc062b344
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 load_link_ksettings_from_user(undefined4 *param_1,uint param_2)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [8];
  undefined1 auStack_18 [4];

  puVar2 = &uStack_60;
  uVar3 = *(uint *)(((uint)&uStack_60 & 0xffffe000) + 8);
  if (param_2 < 0xffffffb8 && param_2 + 0x48 <= uVar3) {
    uVar3 = 0;
  }
  if (uVar3 == 0) {
    iVar1 = arm_copy_from_user(&uStack_60,param_2,0x48);
    puVar2 = (undefined4 *)(auStack_18 + -iVar1);
    if (iVar1 == 0) {
      *param_1 = uStack_60;
      param_1[1] = uStack_5c;
      param_1[2] = uStack_58;
      param_1[3] = uStack_54;
      param_1[4] = uStack_50;
      param_1[5] = uStack_4c;
      param_1[6] = uStack_48;
      param_1[7] = uStack_44;
      param_1[8] = uStack_40;
      param_1[9] = uStack_3c;
      param_1[10] = uStack_38;
      param_1[0xb] = uStack_34;
      bitmap_from_u32array(param_1 + 0xc,0x31,auStack_30,2);
      bitmap_from_u32array(param_1 + 0xe,0x31,auStack_28,2);
      bitmap_from_u32array(param_1 + 0x10,0x31,auStack_20,2);
      return 0;
    }
  }
  else {
    iVar1 = 0x48;
  }
  __memzero(puVar2,iVar1);
  return 0xfffffff2;
}
