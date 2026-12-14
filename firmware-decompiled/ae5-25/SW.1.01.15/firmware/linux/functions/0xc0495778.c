// 功能：向用户态复制 new_stat 结构：检查字段宽度与越界（返回 -EOVERFLOW），填充 32 位 stat 并 arm_copy_to_user
// 名称：cp_new_stat
// 地址：0xc0495778
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 cp_new_stat(undefined4 *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uStack_58;
  undefined4 uStack_54;
  undefined2 uStack_50;
  undefined2 uStack_4e;
  undefined2 uStack_4c;
  undefined2 uStack_4a;
  uint uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  if ((0xfffffff < (uint)param_1[2]) || ((param_1[2] & 0xfff00) != 0)) {
    return 0xffffffb5;
  }
  if ((((uint)param_1[7] < 0x10000000) && ((param_1[7] & 0xfff00) == 0)) &&
     ((int)param_1[9] < (int)(uint)((uint)param_1[8] < 0x80000000))) {
    __memzero(&uStack_58,0x40);
    uStack_54 = *param_1;
    uStack_58 = (param_1[2] | ((uint)param_1[2] >> 0x14) << 8) & 0xffff;
    if (param_1[1] == 0) {
      uVar2 = param_1[4];
      uStack_50 = *(undefined2 *)(param_1 + 3);
      uStack_4e = (undefined2)uVar2;
      if (uVar2 == (uVar2 & 0xffff)) {
        uVar2 = param_1[5];
        if (uVar2 == 0xffffffff) {
          uVar2 = 0xfffe;
        }
        if ((uVar2 & 0xffff0000) == 0) {
          uStack_4c = (undefined2)uVar2;
        }
        else {
          uStack_4c = 0xfffe;
        }
        uVar2 = param_1[6];
        if (uVar2 == 0xffffffff) {
          uVar2 = 0xfffe;
        }
        uStack_4a = (undefined2)uVar2;
        if ((uVar2 & 0xffff0000) != 0) {
          uStack_4a = 0xfffe;
        }
        uStack_44 = param_1[8];
        uVar2 = *(uint *)(((uint)&uStack_58 & 0xffffe000) + 8);
        uStack_30 = param_1[0xc];
        uStack_38 = param_1[10];
        uStack_48 = (param_1[7] | ((uint)param_1[7] >> 0x14) << 8) & 0xffff;
        uStack_34 = param_1[0xb];
        if (param_2 < 0xffffffc0 && param_2 + 0x40 <= uVar2) {
          uVar2 = 0;
        }
        uStack_28 = param_1[0xe];
        uStack_2c = param_1[0xd];
        uStack_24 = param_1[0xf];
        uStack_3c = param_1[0x12];
        uStack_40 = param_1[0x10];
        if (uVar2 != 0) {
          return 0xfffffff2;
        }
        iVar1 = arm_copy_to_user(param_2,&uStack_58,0x40);
        if (iVar1 == 0) {
          return 0;
        }
        return 0xfffffff2;
      }
    }
  }
  return 0xffffffb5;
}
