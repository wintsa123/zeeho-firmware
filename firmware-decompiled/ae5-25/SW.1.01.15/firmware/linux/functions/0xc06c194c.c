// 功能：packet socket加入或离开组播：按类型调用dev_mc_add/del、dev_set_promiscuity/allmulti或dev_uc_add/del。
// 名称：packet_dev_mc
// 地址：0xc06c194c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 packet_dev_mc(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;

  switch(*(undefined2 *)(param_2 + 0xc)) {
  case 0:
    if (*(ushort *)(param_2 + 0xe) == (ushort)*(byte *)(param_1 + 0x17f)) {
      if (param_3 == 1) {
        uVar1 = dev_mc_add();
        return uVar1;
      }
      uVar1 = dev_mc_del(param_1,param_2 + 0x10);
      return uVar1;
    }
    break;
  case 1:
    uVar1 = dev_set_promiscuity(param_1,param_3);
    return uVar1;
  case 2:
    uVar1 = dev_set_allmulti(param_1,param_3);
    return uVar1;
  case 3:
    if (*(ushort *)(param_2 + 0xe) == (ushort)*(byte *)(param_1 + 0x17f)) {
      if (param_3 == 1) {
        uVar1 = dev_uc_add();
        return uVar1;
      }
      uVar1 = dev_uc_del(param_1,param_2 + 0x10);
      return uVar1;
    }
    break;
  default:
    return 0;
  }
  return 0xffffffea;
}
