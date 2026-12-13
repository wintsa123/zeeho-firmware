// 功能：功能未能确认；可见对 sp_spinand_read_buf 的调用。
// 名称：sp_spinand_read_byte
// 地址：0xc05b4ad4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined1 sp_spinand_read_byte(undefined4 param_1)

{
  undefined1 auStack_9 [5];

  auStack_9[0] = 0;
  sp_spinand_read_buf(param_1,auStack_9,1);
  return auStack_9[0];
}
