// 功能：判断是否为 letter_string。
// 名称：is_letter_string
// 地址：0x54bb4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 is_letter_string(int param_1,int param_2)

{
  byte *pbVar1;

  if (param_2 != 0) {
    pbVar1 = (byte *)(param_1 + -1);
    do {
      pbVar1 = pbVar1 + 1;
      if (0x19 < (*pbVar1 & 0xffffffdf) - 0x41) {
        return 0;
      }
    } while (pbVar1 != (byte *)(param_1 + (param_2 - 1U & 0xffff)));
  }
  return 1;
}
