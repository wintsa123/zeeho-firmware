// 功能：功能未能确认。
// 名称：FUN_00072be4
// 地址：0x72be4
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00072be4(undefined4 *param_1,undefined4 param_2)

{
  if (param_1 == (undefined4 *)0x0) {
    return 0x80;
  }
  *param_1 = param_2;
  return 0;
}
