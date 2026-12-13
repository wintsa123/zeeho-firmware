// 功能：功能未能确认；可见循环处理逻辑。
// 名称：i2c_root_adapter
// 地址：0xc05edca8
// 组件：Linux
// 反编译器：Ghidra 12.2

int * i2c_root_adapter(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;

  piVar1 = (int *)0x0;
  if (param_1 != (int *)0x0) {
    while ((undefined *)param_1[0xc] != &DAT_c082bd0c) {
      param_1 = (int *)*param_1;
      if (param_1 == (int *)0x0) {
        return (int *)0x0;
      }
    }
    piVar1 = param_1 + -0xe;
    for (piVar2 = (int *)*param_1;
        (piVar2 != (int *)0x0 && ((undefined *)piVar2[0xc] == &DAT_c082bd0c));
        piVar2 = (int *)*piVar2) {
      piVar3 = piVar2 + -0xe;
      if (piVar3 == (int *)0x0) {
        return piVar1;
      }
      piVar1 = piVar3;
    }
  }
  return piVar1;
}
