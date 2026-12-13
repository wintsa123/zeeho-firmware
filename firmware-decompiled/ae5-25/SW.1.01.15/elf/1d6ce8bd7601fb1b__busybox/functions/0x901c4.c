// 功能：功能未能确认。
// 名称：FUN_000901c4
// 地址：0x901c4
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000901c4(short *param_1,short param_2)

{
  if ((*param_1 == 10) || (*param_1 == 2)) {
    param_1[1] = param_2;
  }
  return;
}
