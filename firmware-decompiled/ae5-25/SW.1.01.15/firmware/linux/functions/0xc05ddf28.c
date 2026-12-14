// 功能：USB 产品名字符串属性写入：输入长度小于 0x100 时把用户值复制到 256 字节产品名缓冲区（默认 headunit），返回写入长度；超长返回 -EINVAL。
// 名称：iProduct_store
// 地址：0xc05ddf28
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 iProduct_store(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  undefined4 uVar1;

  if (param_4 < 0x100) {
    uVar1 = strlcpy("headunit",param_3,0x100);
    return uVar1;
  }
  return 0xffffffea;
}
