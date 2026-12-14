// 功能：重置 H1 解码器为初始状态：按 offset 0x60 区分服务端/客户端选择响应行或请求行解析入口（0x42ef2d / 0x42eb01），清零内容长度、块计数、标志和临时计数
// 名称：FUN_0042ddaa
// 地址：0x42ddaa
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0042ddaa(int param_1)

{
  if (*(char *)(param_1 + 0x60) == '\0') {
    FUN_0042dd5a(param_1,0x42ef2d);
  }
  else {
    FUN_0042dd5a(param_1,0x42eb01);
  }
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined1 *)(param_1 + 0x40) = 0;
  *(undefined1 *)(param_1 + 0x41) = 0;
  *(undefined1 *)(param_1 + 0x42) = 0;
  *(undefined1 *)(param_1 + 0x43) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  return;
}
