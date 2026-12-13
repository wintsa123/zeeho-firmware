// 功能：功能未能确认。
// 名称：k_lock
// 地址：0xc055cc44
// 组件：Linux
// 反编译器：Ghidra 12.2

void k_lock(undefined4 param_1,uint param_2,int param_3)

{
  if (DAT_c084848c == '\0' && param_3 == 0) {
    *DAT_c081dc24 = *DAT_c081dc24 ^ (byte)(1 << (param_2 & 0xff));
  }
  return;
}
