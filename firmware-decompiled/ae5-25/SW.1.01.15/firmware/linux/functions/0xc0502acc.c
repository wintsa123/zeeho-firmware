// 功能：功能未能确认；可见对 out_of_line_wait_on_bit、key_validate 的调用。
// 名称：wait_for_key_construction
// 地址：0xc0502acc
// 组件：Linux
// 反编译器：Ghidra 12.2

int wait_for_key_construction(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if (param_2 != 0) {
    param_4 = 1;
  }
  if (param_2 == 0) {
    param_4 = 2;
  }
  if ((*(int *)(param_1 + 0x44) << 0x1c < 0) &&
     (iVar1 = out_of_line_wait_on_bit(param_1 + 0x44,3,0xc06cd4e1,param_4), iVar1 != 0)) {
    iVar1 = -0x200;
  }
  else {
    iVar1 = (int)*(short *)(param_1 + 0x40);
    if (-1 < iVar1) {
      iVar1 = key_validate(param_1);
      return iVar1;
    }
  }
  return iVar1;
}
