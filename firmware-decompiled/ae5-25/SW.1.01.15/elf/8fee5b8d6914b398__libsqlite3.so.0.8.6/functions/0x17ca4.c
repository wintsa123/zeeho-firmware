// 功能：功能未能确认；函数体调用了 FUN_00017b6c。
// 名称：FUN_00017ca4
// 地址：0x17ca4
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00017ca4(undefined4 *param_1,undefined4 param_2)

{
  (*DAT_00099388)(*(undefined4 *)(param_1[7] + 0x2c),*param_1,param_1[5],param_2);
  param_1[5] = param_2;
  if ((*(ushort *)(param_1 + 6) & 10) == 10) {
    FUN_00017b6c(param_1,3);
    return;
  }
  return;
}
