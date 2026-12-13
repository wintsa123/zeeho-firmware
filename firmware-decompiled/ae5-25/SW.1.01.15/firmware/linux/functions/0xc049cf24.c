// 功能：功能未能确认；可见对 find_vpid、f_modown 的调用。
// 名称：f_setown
// 地址：0xc049cf24
// 组件：Linux
// 反编译器：Ghidra 12.2

void f_setown(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;

  if (param_2 < 0) {
    if (param_2 == -0x80000000) {
      return;
    }
    param_2 = -param_2;
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  uVar1 = find_vpid(param_2);
  f_modown(param_1,uVar1,uVar2,param_3);
  return;
}
