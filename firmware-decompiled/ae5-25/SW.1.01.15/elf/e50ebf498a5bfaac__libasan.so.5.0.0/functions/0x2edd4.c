// 功能：功能未能确认。
// 名称：FUN_0002edd4
// 地址：0x2edd4
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

bool FUN_0002edd4(undefined4 *param_1)

{
  bool bVar1;

  bVar1 = false;
  if ((char *)*param_1 != (char *)0x0) {
    bVar1 = *(char *)*param_1 == '\x02';
  }
  return bVar1;
}
