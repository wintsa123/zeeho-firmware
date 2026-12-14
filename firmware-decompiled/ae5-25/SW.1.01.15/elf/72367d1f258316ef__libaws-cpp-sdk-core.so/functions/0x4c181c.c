// 功能：判断服务端提供的 PSK 列表是否还有下一项：param_1 为空或游标偏移 +0x18 等于结束位置 +0x14 时返回 0，否则返回 1。
// 名称：s2n_offered_psk_list_has_next
// 地址：0x4c181c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 s2n_offered_psk_list_has_next(int param_1)

{
  undefined1 uVar1;

  if ((param_1 == 0) || (*(int *)(param_1 + 0x18) == *(int *)(param_1 + 0x14))) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
