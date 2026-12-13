// 功能：功能未能确认；检查条件 param_1[4] == 0。
// 名称：FUN_00095028
// 地址：0x95028
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_00095028(int *param_1)

{
  uint uVar1;
  byte *pbVar2;

  pbVar2 = (byte *)*param_1;
  if (param_1[4] == 0) {
    uVar1 = (uint)*pbVar2;
  }
  else if (((pbVar2 == (byte *)0x0) || (uVar1 = (uint)*pbVar2, uVar1 == 0)) &&
          (uVar1 = param_1[1], uVar1 == 0)) {
    uVar1 = FUN_0004fe14(param_1);
    if (*param_1 == 0) {
      param_1[1] = uVar1;
    }
    else {
      *param_1 = *param_1 + -1;
    }
  }
  return uVar1;
}
