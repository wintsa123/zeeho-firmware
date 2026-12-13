// 功能：功能未能确认；检查函数指针 DAT_0001d3d4 是否为空。
// 名称：FUN_000119c8
// 地址：0x119c8
// 组件：libsureware.so
// 反编译器：Ghidra 12.2

void FUN_000119c8(undefined4 param_1,undefined4 param_2)

{
  if (DAT_0001d3d4 != (code *)0x0) {
    (*DAT_0001d3d4)(param_2,0);
    return;
  }
  if (DAT_0001d3d0 == 0) {
    DAT_0001d3d0 = ERR_get_next_error_library();
  }
  ERR_put_error(DAT_0001d3d0,0x66,0x75,"e_sureware.c",0x36d);
  return;
}
