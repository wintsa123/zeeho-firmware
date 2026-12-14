// 功能：原始套接字关闭：通过 ip_ra_control 解除该套接字的 RAW 协议成员资格，再执行 sk_common_release 释放公共套接字资源。
// 名称：raw_close
// 地址：0xc06714bc
// 组件：Linux
// 反编译器：Ghidra 12.2

void raw_close(undefined4 param_1)

{
  ip_ra_control(param_1,0);
  sk_common_release(param_1);
  return;
}
