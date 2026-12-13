// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x94 处的操作。
// 名称：FUN_0009c218
// 地址：0x9c218
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4
FUN_0009c218(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  *(undefined4 *)(param_1 + 0x94) = param_2;
  *(undefined4 *)(param_1 + 0x9c) = param_3;
  *(undefined4 *)(param_1 + 0xa0) = param_5;
  *(undefined4 *)(param_1 + 0x98) = param_4;
  return 0;
}
