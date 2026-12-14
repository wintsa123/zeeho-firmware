// 功能：把内核 SysV 消息复制到用户态：若目标在用户空间走 arm_copy_to_user，否则 memcpy，返回拷贝字节数。
// 名称：store_msg
// 地址：0xc04fb6e4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 store_msg(uint param_1,int param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  undefined4 uStack_20;

  uVar2 = *(uint *)(((uint)&uStack_20 & 0xffffe000) + 8);
  uVar3 = 0xfe8;
  if (param_3 < 0xfe9) {
    uVar3 = param_3;
  }
  if (!CARRY4(param_1,uVar3) && param_1 + uVar3 <= uVar2) {
    uVar2 = 0;
  }
  uStack_20 = param_4;
  if (uVar2 == 0) {
    uVar2 = arm_copy_to_user(param_1,param_2 + 0x18,uVar3);
  }
  else {
    uVar2 = uVar3;
  }
  if (uVar2 != 0) {
    return 0xffffffff;
  }
  piVar4 = *(int **)(param_2 + 0x10);
  if (piVar4 != (int *)0x0) {
    do {
      param_3 = param_3 - uVar3;
      param_1 = param_1 + uVar3;
      uVar2 = *(uint *)(((uint)&uStack_20 & 0xffffe000) + 8);
      uVar3 = param_3;
      if (0xffb < param_3) {
        uVar3 = 0xffc;
      }
      if (!CARRY4(param_1,uVar3) && param_1 + uVar3 <= uVar2) {
        uVar2 = 0;
      }
      uVar1 = uVar3;
      if (uVar2 == 0) {
        uVar1 = arm_copy_to_user(param_1,piVar4 + 1,uVar3);
      }
      if (uVar1 != 0) {
        return 0xffffffff;
      }
      piVar4 = (int *)*piVar4;
    } while (piVar4 != (int *)0x0);
  }
  return 0;
}
