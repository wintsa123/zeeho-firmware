// 功能：向用户缓冲区写出一个带符号的长整数：sprintf 格式化后 arm_copy_to_user，更新已写计数，失败返回 -EFAULT。
// 名称：proc_put_long
// 地址：0xc0422584
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 proc_put_long(uint *param_1,uint *param_2,ulong param_3,int param_4)

{
  size_t sVar1;
  uint uVar2;
  undefined4 uVar3;
  char *param2;
  uint uVar4;
  uint uVar5;
  undefined1 auStack_30 [2];
  char acStack_2e [26];

  if (param_4 == 0) {
    param2 = "";
  }
  else {
    param2 = "-";
  }
  sprintf(acStack_2e,"%s%lu",param2,param_3);
  sVar1 = strlen(acStack_2e);
  uVar5 = *param_1;
  if (*param_2 <= sVar1) {
    sVar1 = *param_2;
  }
  uVar4 = *(uint *)(((uint)auStack_30 & 0xffffe000) + 8);
  if (!CARRY4(uVar5,sVar1) && uVar5 + sVar1 <= uVar4) {
    uVar4 = 0;
  }
  uVar2 = sVar1;
  if (uVar4 == 0) {
    uVar2 = arm_copy_to_user(uVar5,acStack_2e,sVar1);
  }
  if (uVar2 == 0) {
    *param_2 = *param_2 - sVar1;
    *param_1 = *param_1 + sVar1;
    uVar3 = 0;
  }
  else {
    uVar3 = 0xfffffff2;
  }
  return uVar3;
}
