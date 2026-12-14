// 功能：设置中断合并参数：拷贝用户态 ethtool_coalesce（0x5c 字节）并调用驱动 set_coalesce，无回调返回 -EOPNOTSUPP，拷贝失败返回 -EFAULT。
// 名称：ethtool_set_coalesce
// 地址：0xc062a604
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ethtool_set_coalesce(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined1 auStack_68 [4];
  undefined1 auStack_64 [92];

  if (*(int *)(*(int *)(param_1 + 0x134) + 0x3c) == 0) {
    return 0xffffffa1;
  }
  uVar3 = *(uint *)(((uint)auStack_68 & 0xffffe000) + 8);
  if (param_2 < 0xffffffa4 && param_2 + 0x5c <= uVar3) {
    uVar3 = 0;
  }
  if (uVar3 == 0) {
    iVar1 = arm_copy_from_user(auStack_64,param_2,0x5c);
    puVar4 = auStack_64 + (0x5c - iVar1);
    if (iVar1 == 0) {
      uVar2 = (**(code **)(*(int *)(param_1 + 0x134) + 0x3c))(param_1,auStack_64);
      return uVar2;
    }
  }
  else {
    puVar4 = auStack_64;
    iVar1 = 0x5c;
  }
  __memzero(puVar4,iVar1);
  return 0xfffffff2;
}
