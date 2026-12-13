// 功能：功能未能确认；可见对 mmiocpy、arm_copy_to_user 的调用。
// 名称：gpr_get
// 地址：0xc040eaa4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
gpr_get(int param_1,undefined4 param_2,uint param_3,uint param_4,void *param_5,undefined4 param_6)

{
  int iVar1;
  uint __n;

  if (param_4 == 0 || 0x47 < param_3) {
    return 0;
  }
  __n = 0x48 - param_3;
  if (param_4 <= 0x48 - param_3) {
    __n = param_4;
  }
  if (param_5 != (void *)0x0) {
    mmiocpy(param_5,(void *)(*(int *)(param_1 + 4) + param_3 + 0x1fb0),__n);
    return 0;
  }
  iVar1 = arm_copy_to_user(param_6);
  if (iVar1 == 0) {
    return 0;
  }
  return 0xfffffff2;
}
