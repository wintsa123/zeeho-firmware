// 功能：把内核字符串安全拷贝到用户空间：strlen 计算长度后 arm_copy_to_user 并返回结果。
// 名称：str_to_user
// 地址：0xc05e7d7c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint str_to_user(char *param_1,uint param_2,uint param_3)

{
  size_t sVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined1 auStack_90 [128];

  if (param_1 == (char *)0x0) {
    uVar4 = 0xfffffffe;
  }
  else {
    sVar1 = strlen(param_1);
    uVar4 = sVar1 + 1;
    if (param_2 <= sVar1 + 1) {
      uVar4 = param_2;
    }
    uVar3 = *(uint *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 8);
    if (!CARRY4(param_3,uVar4) && param_3 + uVar4 <= uVar3) {
      uVar3 = 0;
    }
    uVar2 = uVar4;
    if (uVar3 == 0) {
      uVar2 = arm_copy_to_user(param_3,param_1);
    }
    if (uVar2 != 0) {
      uVar4 = 0xfffffff2;
    }
  }
  return uVar4;
}
