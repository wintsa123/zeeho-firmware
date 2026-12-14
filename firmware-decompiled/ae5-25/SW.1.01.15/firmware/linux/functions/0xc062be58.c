// 功能：把内核 link_ksettings 转换为用户态结构：拷贝公共字段，调用 bitmap_to_u32array 输出 link_modes，再 arm_copy_to_user 回写。
// 名称：store_link_ksettings_for_user.constprop.0
// 地址：0xc062be58
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 store_link_ksettings_for_user_constprop_0(uint param_1,void *param_2)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_58 [48];
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [8];
  undefined1 auStack_18 [12];

  mmiocpy(auStack_58,param_2,0x48);
  bitmap_to_u32array(auStack_28,2,(int)param_2 + 0x30,0x31);
  bitmap_to_u32array(auStack_20,2,(int)param_2 + 0x38,0x31);
  bitmap_to_u32array(auStack_18,2,(int)param_2 + 0x40,0x31);
  uVar2 = *(uint *)(((uint)auStack_58 & 0xffffe000) + 8);
  if (param_1 < 0xffffffb8 && param_1 + 0x48 <= uVar2) {
    uVar2 = 0;
  }
  if ((uVar2 == 0) && (iVar1 = arm_copy_to_user(param_1,auStack_58,0x48), iVar1 == 0)) {
    return 0;
  }
  return 0xfffffff2;
}
