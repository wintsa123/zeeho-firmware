// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_freep，读写参数对象字段。
// 名称：FUN_0027a874
// 地址：0x27a874
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0027a874(int param_1)

{
  av_freep(param_1 + 0x10bc);
  av_freep(param_1 + 0xd1c);
  av_freep(param_1 + 0xd20);
  av_freep(param_1 + 0xd24);
  av_freep(param_1 + 0xd28);
  av_freep(param_1 + 0xd2c);
  av_freep(param_1 + 0xd30);
  *(undefined4 *)(param_1 + 0xd64) = 0;
  *(undefined4 *)(param_1 + 0xd68) = 0;
  *(undefined4 *)(param_1 + 0xd6c) = 0;
  *(undefined4 *)(param_1 + 0xd70) = 0;
  *(undefined4 *)(param_1 + 0xd74) = 0;
  *(undefined4 *)(param_1 + 0xd78) = 0;
  av_freep(param_1 + 0xd44);
  *(undefined4 *)(param_1 + 0xd8c) = 0;
  av_freep(param_1 + 0xd48);
  *(undefined4 *)(param_1 + 0xd90) = 0;
  av_freep(param_1 + 0xdb4);
  av_freep(param_1 + 0xd34);
  *(undefined4 *)(param_1 + 0xd7c) = 0;
  av_freep(param_1 + 0xd4c);
  *(undefined4 *)(param_1 + 0xd94) = 0;
  av_freep(param_1 + 0xd50);
  *(undefined4 *)(param_1 + 0xd98) = 0;
  av_freep(param_1 + 0xdb8);
  av_freep(param_1 + 0xd38);
  *(undefined4 *)(param_1 + 0xd80) = 0;
  av_freep(param_1 + 0xdac);
  av_freep(param_1 + 0xd54);
  *(undefined4 *)(param_1 + 0xd9c) = 0;
  av_freep(param_1 + 0xd58);
  *(undefined4 *)(param_1 + 0xda0) = 0;
  av_freep(param_1 + 0xdbc);
  av_freep(param_1 + 0xd3c);
  *(undefined4 *)(param_1 + 0xd84) = 0;
  av_freep(param_1 + 0xd5c);
  *(undefined4 *)(param_1 + 0xda4) = 0;
  av_freep(param_1 + 0xd60);
  *(undefined4 *)(param_1 + 0xda8) = 0;
  av_freep(param_1 + 0xdc0);
  av_freep(param_1 + 0xd40);
  *(undefined4 *)(param_1 + 0xd88) = 0;
  av_freep(param_1 + 0xdb0);
  av_freep(param_1 + 0x730);
  av_freep(param_1 + 0x74c);
  av_freep(param_1 + 0x76c);
  av_freep(param_1 + 0x770);
  av_freep(param_1 + 0x774);
  av_freep(param_1 + 0x768);
  av_freep(param_1 + 0x187c);
  av_freep(param_1 + 0x1880);
  av_freep(param_1 + 0x10fc);
  av_freep(param_1 + 0x798);
  av_freep(param_1 + 0x1848);
  av_freep(param_1 + 0x184c);
  *(undefined4 *)(param_1 + 0x2e0) = 0;
  *(undefined4 *)(param_1 + 0x2e4) = 0;
  return;
}
