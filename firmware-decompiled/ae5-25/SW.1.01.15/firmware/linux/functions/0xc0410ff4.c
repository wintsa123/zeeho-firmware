// 功能：功能未能确认；可见对 patch_text、__arm_gen_branch 的调用。
// 名称：arch_jump_label_transform
// 地址：0xc0410ff4
// 组件：Linux
// 反编译器：Ghidra 12.2

void arch_jump_label_transform(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;

  uVar2 = 1;
  if (param_2 != 1) {
    uVar2 = 0x8000;
  }
  uVar3 = *param_1;
  if (param_2 != 1) {
    patch_text(uVar3,uVar2 | 0xf3af0000);
    return;
  }
  uVar1 = __arm_gen_branch(uVar3,param_1[1],0);
  patch_text(uVar3,uVar1);
  return;
}
