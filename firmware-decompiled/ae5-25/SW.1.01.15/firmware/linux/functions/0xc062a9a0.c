// 功能：读取网卡链路设置：新接口调用 get_link_ksettings；旧接口先取 legacy settings 再转换，并用 bitmap/u32 转换兼容旧用户接口。
// 名称：ethtool_get_settings
// 地址：0xc062a9a0
// 组件：Linux
// 反编译器：Ghidra 12.2

int ethtool_get_settings(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_90 [4];
  undefined4 uStack_8c;
  undefined1 auStack_88 [4];
  undefined1 auStack_84 [4];
  undefined2 uStack_80;
  undefined2 uStack_7e;
  undefined1 uStack_7c;
  undefined1 uStack_7b;
  undefined1 uStack_7a;
  undefined1 uStack_79;
  undefined2 uStack_70;
  undefined1 uStack_6e;
  undefined1 uStack_6d;
  undefined1 auStack_6c [12];
  undefined1 auStack_60 [8];
  undefined2 uStack_58;
  undefined1 uStack_56;
  undefined1 uStack_55;
  undefined1 uStack_54;
  undefined1 uStack_53;
  undefined1 uStack_52;
  undefined1 uStack_50;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [12];

  iVar1 = rtnl_is_locked();
  if (iVar1 == 0) {
    printk(&DAT_c0783e04,"net/core/ethtool.c",0x2f9);
    dump_stack();
  }
  if ((*(int **)(param_1 + 0x134))[0x33] == 0) {
    if (**(int **)(param_1 + 0x134) == 0) {
      return -0x5f;
    }
    __memzero(&uStack_8c,0x2c);
    uStack_8c = 1;
    iVar1 = (*(code *)**(undefined4 **)(param_1 + 0x134))(param_1,&uStack_8c);
    if (iVar1 < 0) {
      return iVar1;
    }
  }
  else {
    __memzero(auStack_60,0x48);
    iVar1 = (**(code **)(*(int *)(param_1 + 0x134) + 0xcc))(param_1,auStack_60);
    if (iVar1 < 0) {
      return iVar1;
    }
    __memzero(&uStack_8c,0x2c);
    ethtool_convert_link_mode_to_legacy_u32(auStack_88,auStack_30);
    ethtool_convert_link_mode_to_legacy_u32(auStack_84,auStack_28);
    ethtool_convert_link_mode_to_legacy_u32(auStack_6c,auStack_20);
    uStack_80 = auStack_60._4_2_;
    uStack_7c = uStack_56;
    uStack_70 = auStack_60._6_2_;
    uStack_7e = uStack_58;
    uStack_7a = uStack_55;
    uStack_79 = uStack_54;
    uStack_6e = uStack_53;
    uStack_6d = uStack_52;
    uStack_7b = uStack_50;
    uStack_8c = 1;
  }
  uVar2 = *(uint *)(((uint)auStack_90 & 0xffffe000) + 8);
  if (param_2 < 0xffffffd4 && param_2 + 0x2c <= uVar2) {
    uVar2 = 0;
  }
  if ((uVar2 == 0) && (iVar1 = arm_copy_to_user(param_2,&uStack_8c,0x2c), iVar1 == 0)) {
    return 0;
  }
  return -0xe;
}
