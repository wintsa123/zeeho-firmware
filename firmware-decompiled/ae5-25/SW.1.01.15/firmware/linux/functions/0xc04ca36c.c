// 功能：功能未能确认。
// 名称：proc_sys_revalidate
// 地址：0xc04ca36c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint proc_sys_revalidate(int param_1,int param_2)

{
  uint uVar1;

  if (param_2 << 0x19 < 0) {
    uVar1 = 0xfffffff6;
  }
  else {
    uVar1 = (uint)(*(int *)(*(int *)(*(int *)(param_1 + 0x28) + -0x18) + 0x10) == 0);
  }
  return uVar1;
}
