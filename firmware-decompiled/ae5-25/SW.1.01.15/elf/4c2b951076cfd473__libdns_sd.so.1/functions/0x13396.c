// 功能：读取 uint16。
// 名称：get_uint16
// 地址：0x13396
// 组件：libdns_sd.so.1
// 反编译器：Ghidra 12.2

undefined2 get_uint16(undefined4 *param_1,undefined1 *param_2)

{
  undefined1 *puVar1;

  puVar1 = (undefined1 *)*param_1;
  if ((puVar1 == (undefined1 *)0x0) || (param_2 < puVar1 + 2)) {
    *param_1 = 0;
    return 0;
  }
  *param_1 = puVar1 + 2;
  return CONCAT11(*puVar1,puVar1[1]);
}
