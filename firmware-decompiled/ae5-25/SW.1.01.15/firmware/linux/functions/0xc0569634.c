// 功能：体系结构随机源读取入口：当前实现直接调用 get_random_bytes 生成随机字节。
// 名称：get_random_bytes_arch
// 地址：0xc0569634
// 组件：Linux
// 反编译器：Ghidra 12.2

void get_random_bytes_arch(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    return;
  }
  get_random_bytes();
  return;
}
