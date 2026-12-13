// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_00020af0
// 地址：0x20af0
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_00020af0(uint param_1)

{
  uint uVar1;

  uVar1 = *(int *)(DAT_000d9a80 + 4) - 1;
  if (param_1 < uVar1) {
    param_1 = FUN_0008b248(param_1,10,(*(int *)(DAT_000d9a80 + 4) - param_1) + -1);
    if (param_1 == 0) {
      param_1 = uVar1;
    }
    else {
    }
  }
  return param_1;
}
