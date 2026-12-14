// 功能：毫秒与 jiffies 转换：读时 jiffies_to_msecs，写时 __msecs_to_jiffies，返回值表示是否越界。
// 名称：do_proc_dointvec_ms_jiffies_conv
// 地址：0xc0422928
// 组件：Linux
// 反编译器：Ghidra 12.2

bool do_proc_dointvec_ms_jiffies_conv(char *param_1,int *param_2,int *param_3,int param_4)

{
  int iVar1;
  bool bVar2;

  if (param_4 == 0) {
    iVar1 = *param_3;
    bVar2 = iVar1 < 0;
    if (bVar2) {
      iVar1 = -iVar1;
    }
    *param_1 = bVar2;
    iVar1 = jiffies_to_msecs(iVar1);
    *param_2 = iVar1;
    return false;
  }
  iVar1 = *param_2;
  if (*param_1 != '\0') {
    iVar1 = -iVar1;
  }
  iVar1 = __msecs_to_jiffies(iVar1);
  if (iVar1 >= 0) {
    *param_3 = iVar1;
  }
  return iVar1 < 0;
}
