// 功能：功能未能确认；可见对 rw_copy_check_uvector、kfree 的调用。
// 名称：import_iovec
// 地址：0xc053b07c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint import_iovec(uint param_1,undefined4 param_2,uint param_3,undefined4 param_4,uint *param_5,
                 uint *param_6)

{
  uint uVar1;
  uint uStack_28;
  uint *puStack_24;
  uint uStack_1c;

  puStack_24 = &uStack_1c;
  uStack_28 = *param_5;
  uVar1 = rw_copy_check_uvector();
  if ((int)uVar1 < 0) {
    if (*param_5 != uStack_1c) {
      kfree();
    }
    *param_5 = 0;
    return uVar1;
  }
  if (*(int *)(((uint)&uStack_28 & 0xffffe000) + 8) == 0) {
    param_6[3] = uStack_1c;
    *param_6 = param_1 | 2;
  }
  else {
    *param_6 = param_1;
    param_6[3] = uStack_1c;
  }
  param_6[2] = uVar1;
  param_6[4] = param_3;
  param_6[1] = 0;
  if (uStack_1c == *param_5) {
    uStack_1c = 0;
  }
  *param_5 = uStack_1c;
  return 0;
}
