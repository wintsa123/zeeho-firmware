// 功能：功能未能确认。
// 名称：bpf_helper_changes_skb_data
// 地址：0xc0638b28
// 组件：Linux
// 反编译器：Ghidra 12.2

bool bpf_helper_changes_skb_data(int param_1)

{
  return param_1 == -0x3f9c888b ||
         (param_1 == -0x3f9c8afb ||
         (param_1 == -0x3f9c85f7 ||
         (param_1 == -0x3f9c8b23 ||
         (param_1 == -0x3f9c83eb ||
         (param_1 == -0x3f9c7be3 ||
         (param_1 == -0x3f9c89ef || (param_1 == -0x3f9c849f || param_1 == -0x3f9c856b)))))));
}
