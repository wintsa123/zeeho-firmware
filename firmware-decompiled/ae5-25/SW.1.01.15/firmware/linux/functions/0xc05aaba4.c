// 功能：功能未能确认；可见对 mtd_read_fact_prot_reg、mtd_read_user_prot_reg 的调用。
// 名称：otp_select_filemode
// 地址：0xc05aaba4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 otp_select_filemode(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined1 auStack_14 [4];

  if (param_2 == 1) {
    iVar1 = mtd_read_fact_prot_reg(*param_1,auStack_14,0xffffffff,0xffffffff,0,auStack_14,0);
  }
  else {
    if (param_2 != 2) {
      if (param_2 == 0) {
        param_1[1] = 0;
        return 0;
      }
      return 0xffffffea;
    }
    iVar1 = mtd_read_user_prot_reg(*param_1,auStack_14,0xffffffff,0xffffffff,0,auStack_14,0);
  }
  if (iVar1 == -0x5f) {
    return 0xffffffa1;
  }
  param_1[1] = param_2;
  return 0;
}
