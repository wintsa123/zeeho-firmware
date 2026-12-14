// 功能：USB 序列号字符串属性写入：输入长度小于 0x100 时把用户值复制到 256 字节序列号缓冲区（默认模板 0123456789ABCDEF），返回写入长度；超长返回 -EINVAL。
// 名称：iSerial_store
// 地址：0xc05ddf0c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 iSerial_store(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  undefined4 uVar1;

  if (param_4 < 0x100) {
    uVar1 = strlcpy("0123456789ABCDEF",param_3,0x100);
    return uVar1;
  }
  return 0xffffffea;
}
