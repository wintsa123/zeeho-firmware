// 功能：把事件位图拷贝给用户：计算有效字节数并 arm_copy_to_user 输出位图。
// 名称：bits_to_user.constprop.0
// 地址：0xc05e839c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint bits_to_user_constprop_0(undefined4 param_1,int param_2,uint param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined1 auStack_90 [128];

  uVar2 = (param_2 + 0x1fU >> 5) << 2;
  uVar3 = *(uint *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 8);
  if (uVar2 <= param_3) {
    param_3 = uVar2;
  }
  if (!CARRY4(param_4,param_3) && param_4 + param_3 <= uVar3) {
    uVar3 = 0;
  }
  if (uVar3 == 0) {
    iVar1 = arm_copy_to_user(param_4,param_1);
    if (iVar1 != 0) {
      param_3 = 0xfffffff2;
    }
    return param_3;
  }
  if (param_3 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0xfffffff2;
  }
  return uVar2;
}
