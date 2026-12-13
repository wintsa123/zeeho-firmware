// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x8ebc 处的操作。
// 名称：FUN_00018f8c
// 地址：0x18f8c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4
FUN_00018f8c(int param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,undefined1 param_5
            )

{
  *(undefined1 *)(param_1 + 0x8ebc) = param_2;
  *(undefined1 *)(param_1 + 0x8ebd) = param_3;
  *(undefined1 *)(param_1 + 0x8ebe) = param_4;
  *(undefined1 *)(param_1 + 0x8ebf) = param_5;
  return 0;
}
