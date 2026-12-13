// 功能：功能未能确认；函数体调用了 FUN_000458b0。
// 名称：FUN_00094acc
// 地址：0x94acc
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00094acc(ushort *param_1)

{
  uint local_c;

  local_c = (uint)*param_1;
  FUN_000458b0(&local_c);
  *param_1 = (ushort)local_c;
  return;
}
