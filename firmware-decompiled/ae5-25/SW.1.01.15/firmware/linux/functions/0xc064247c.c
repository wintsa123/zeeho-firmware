// 功能：获取 htb 类的过滤器链指针：类 ID 为 0 时返回根 qdisc 的 filter_list（qdisc+0xd8），否则返回传入类对象的 filter_list（类+0x50）。
// 名称：htb_find_tcf
// 地址：0xc064247c
// 组件：Linux
// 反编译器：Ghidra 12.2

int htb_find_tcf(int param_1,int param_2)

{
  if (param_2 == 0) {
    return param_1 + 0xd8;
  }
  return param_2 + 0x50;
}
