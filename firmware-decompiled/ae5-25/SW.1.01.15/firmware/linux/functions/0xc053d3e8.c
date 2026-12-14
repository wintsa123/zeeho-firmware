// 功能：初始化允许重复键的 rhltable：设置对象键偏移参数后调用 rhashtable_init 初始化底层哈希表，失败返回错误码。
// 名称：rhltable_init
// 地址：0xc053d3e8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 rhltable_init(int param_1,int param_2)

{
  undefined4 uVar1;

  if (*(int *)(param_2 + 0x1c) == 0) {
    uVar1 = rhashtable_init();
    *(undefined1 *)(param_1 + 0x40) = 1;
    return uVar1;
  }
  return 0xffffffea;
}
