// 功能：功能未能确认。
// 名称：le_central_get_dev_type
// 地址：0x4cba0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 le_central_get_dev_type(void)

{
  undefined4 uVar1;

  if (DAT_001281bc < 3) {
    return 0;
  }
  if (DAT_001281b8 == '\x01') {
    uVar1 = 2;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
