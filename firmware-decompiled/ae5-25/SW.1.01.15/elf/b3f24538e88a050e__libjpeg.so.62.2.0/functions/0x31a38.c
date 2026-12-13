// 功能：调用 fprintf 向文件流写入格式化内容。
// 名称：FUN_00031a38
// 地址：0x31a38
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

void FUN_00031a38(int *param_1)

{
  undefined1 auStack_d8 [204];

  (**(code **)(*param_1 + 0xc))(param_1,auStack_d8);
  fprintf(stderr,"%s\n",auStack_d8);
  return;
}
