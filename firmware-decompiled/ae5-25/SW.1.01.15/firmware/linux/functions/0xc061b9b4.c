// 功能：把目标 skb 改造成源 skb 的克隆：先释放目标原有数据区，再复制头部与共享数据引用。
// 名称：skb_morph
// 地址：0xc061b9b4
// 组件：Linux
// 反编译器：Ghidra 12.2

void skb_morph(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;

  skb_release_all();
  __skb_clone(param_1,param_2,extraout_r2,param_4);
  return;
}
