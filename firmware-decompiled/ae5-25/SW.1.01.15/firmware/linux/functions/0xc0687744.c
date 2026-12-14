// 功能：获取并锁住diag handler：查handlers表，缺失时以net-pf-%d-proto-%d-type-%d-%d请求模块并mutex_lock。
// 名称：inet_diag_lock_handler
// 地址：0xc0687744
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int inet_diag_lock_handler(int param_1)

{
  int iVar1;

  if (*(int *)(_DAT_c084e140 + param_1 * 4) == 0) {
    __request_module(1,"net-pf-%d-proto-%d-type-%d-%d",0x10,4,2,param_1);
  }
  mutex_lock(&DAT_c0831c6c);
  iVar1 = *(int *)(_DAT_c084e140 + param_1 * 4);
  if (iVar1 == 0) {
    iVar1 = -2;
  }
  return iVar1;
}
