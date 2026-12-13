// 功能：功能未能确认；可见对 ping_get_idx、ping_get_next 的调用。
// 名称：ping_seq_next
// 地址：0xc0681b8c
// 组件：Linux
// 反编译器：Ghidra 12.2

void ping_seq_next(undefined4 param_1,int param_2,uint *param_3)

{
  uint uVar1;

  if (param_2 == 1) {
    ping_get_idx(param_1,1,0,0);
  }
  else {
    ping_get_next();
  }
  uVar1 = *param_3;
  *param_3 = uVar1 + 1;
  param_3[1] = param_3[1] + (uint)(0xfffffffe < uVar1);
  return;
}
