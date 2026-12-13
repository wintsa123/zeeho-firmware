// 功能：功能未能确认。
// 名称：gpiochip_get_desc
// 地址：0xc05474dc
// 组件：Linux
// 反编译器：Ghidra 12.2

int gpiochip_get_desc(int param_1,uint param_2)

{
  int iVar1;

  if (param_2 < *(ushort *)(*(int *)(param_1 + 4) + 400)) {
    iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x188) + param_2 * 0x10;
  }
  else {
    iVar1 = -0x16;
  }
  return iVar1;
}
