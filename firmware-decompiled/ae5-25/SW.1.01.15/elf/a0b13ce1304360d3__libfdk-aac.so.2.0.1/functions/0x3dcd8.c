// 功能：功能未能确认；函数体调用了 FUN_000a8ab8、FUN_0003dcbc。
// 名称：FUN_0003dcd8
// 地址：0x3dcd8
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0003dcd8(int *param_1)

{
  int local_14 [2];

  local_14[0] = 0;
  if ((param_1 == (int *)0x0) || (local_14[0] = FUN_000a8ab8(1,0x180), local_14[0] == 0)) {
    FUN_0003dcbc(local_14);
    return 0xffffffff;
  }
  FUN_000a8b30(local_14[0],0x180);
  *param_1 = local_14[0];
  return 0;
}
