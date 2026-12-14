// 功能：设置 socket peek 偏移：负值返回 -EINVAL，否则写入 sk_peek_off(sk+0x198) 并返回 0。
// 名称：sk_set_peek_off
// 地址：0xc0617eb8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sk_set_peek_off(int param_1,int param_2)

{
  undefined4 uVar1;

  if (param_2 < 0) {
    uVar1 = 0xffffffea;
  }
  else {
    *(int *)(param_1 + 0x198) = param_2;
    uVar1 = 0;
  }
  return uVar1;
}
