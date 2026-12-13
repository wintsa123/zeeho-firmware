// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x34 处的操作。
// 名称：FUN_00029080
// 地址：0x29080
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00029080(int param_1)

{
  FUN_00021e90(param_1 + 0x14);
  FUN_00021f50(param_1 + 0x24);
  if (*(int *)(param_1 + 0x1c) == 0) {
    FUN_0001ddd8("modules_.size() > 0");
                    /* WARNING: Subroutine does not return */
    FUN_0002a4d0();
  }
  *(undefined1 *)(param_1 + 0x34) = 1;
  return;
}
