// 功能：实现 qChecksum：处理相关业务逻辑；操作全局量 DAT_415e0a9c，包含循环遍历，读写参数对象字段，使用常量 0xffff。
// 名称：qChecksum
// 地址：0x414e2bcc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* qChecksum(char const*, unsigned int) */

uint qChecksum(char *param_1,uint param_2)

{
  byte *pbVar1;
  uint uVar2;

  pbVar1 = (byte *)(param_1 + param_2);
  uVar2 = 0xffff;
  for (; (byte *)param_1 != pbVar1; param_1 = param_1 + 1) {
    uVar2 = (uint)*(ushort *)(&DAT_415e0a9c + ((uVar2 ^ (byte)*param_1) & 0xf) * 2) ^ uVar2 >> 4;
    uVar2 = (uint)*(ushort *)(&DAT_415e0a9c + ((uVar2 ^ (byte)*param_1 >> 4) & 0xf) * 2) ^
            uVar2 >> 4;
  }
  return ~uVar2 & 0xffff;
}
