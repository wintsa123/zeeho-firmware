// 功能：功能未能确认；检查 (undefined4 *)param_2[0xd] != (undefined4 *)0x0；调用 0x804b098。
// 名称：FUN_0804b512
// 地址：0x804b512
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_0804b512(undefined4 param_1,undefined4 *param_2)

{
  if ((undefined4 *)param_2[0xd] != (undefined4 *)0x0) {
    if ((undefined4 *)param_2[0xd] != param_2 + 0x11) {
      FUN_0804b098();
    }
    param_2[1] = param_2[0x10];
    param_2[0xd] = 0;
    if (param_2[0x10] != 0) {
      *param_2 = param_2[0xf];
      return 0;
    }
  }
  *param_2 = param_2[4];
  param_2[1] = 0;
  *(ushort *)(param_2 + 3) = *(ushort *)(param_2 + 3) | 0x20;
  return 0xffffffff;
}
