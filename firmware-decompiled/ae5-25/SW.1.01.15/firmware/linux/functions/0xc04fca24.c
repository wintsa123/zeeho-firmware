// 功能：复制 semid_to_user。
// 名称：copy_semid_to_user
// 地址：0xc04fca24
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 copy_semid_to_user(uint param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;
  undefined1 auStack_40 [4];
  undefined1 auStack_3c [16];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined2 uStack_14;

  if (param_3 == 0) {
    __memzero(auStack_3c,0x2c);
    ipc64_perm_to_ipc_perm(param_2,auStack_3c);
    uStack_28 = *(undefined4 *)(param_2 + 0x2c);
    uVar1 = 0x2c;
    uStack_2c = *(undefined4 *)(param_2 + 0x24);
    uStack_14 = (undefined2)*(undefined4 *)(param_2 + 0x34);
    uVar2 = *(uint *)(((uint)auStack_40 & 0xffffe000) + 8);
    if (param_1 < 0xffffffd4 && param_1 + 0x2c <= uVar2) {
      uVar2 = 0;
    }
    if (uVar2 == 0) {
      uVar1 = arm_copy_to_user(param_1,auStack_3c,0x2c);
      return uVar1;
    }
  }
  else if (param_3 == 0x100) {
    uVar2 = *(uint *)(((uint)auStack_40 & 0xffffe000) + 8);
    if (param_1 < 0xffffffc0 && param_1 + 0x40 <= uVar2) {
      uVar2 = 0;
    }
    if (uVar2 == 0) {
      uVar1 = arm_copy_to_user(param_1,param_2,0x40);
      return uVar1;
    }
    uVar1 = 0x40;
  }
  else {
    uVar1 = 0xffffffea;
  }
  return uVar1;
}
