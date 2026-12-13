// 功能：功能未能确认。
// 名称：blkg_dev_name
// 地址：0xc0529bf8
// 组件：Linux
// 反编译器：Ghidra 12.2

int blkg_dev_name(int *param_1)

{
  int iVar1;

  iVar1 = *(int *)(*param_1 + 0x1d4);
  if (iVar1 == 0) {
    return 0;
  }
  if (*(int *)(iVar1 + 0x2c) == 0) {
    return *(int *)(iVar1 + 8);
  }
  return *(int *)(iVar1 + 0x2c);
}
