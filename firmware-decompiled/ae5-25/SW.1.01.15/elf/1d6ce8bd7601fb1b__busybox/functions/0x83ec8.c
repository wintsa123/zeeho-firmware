// 功能：功能未能确认；检查 param_2 与掩码 3 按位与的结果是否为零。
// 名称：FUN_00083ec8
// 地址：0x83ec8
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00083ec8(undefined4 *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined **ppuVar1;

  *param_1 = param_4;
  ppuVar1 = &PTR_LAB_0009850a_1_000a4f9c;
  if ((param_2 & 3) == 0) {
    ppuVar1 = &PTR_LAB_000984e2_1_000a4f78;
  }
  param_1[3] = param_2;
  param_1[4] = param_2;
  param_1[1] = ppuVar1;
  param_1[5] = param_3;
  return;
}
