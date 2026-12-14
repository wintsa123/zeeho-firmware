// 功能：实现 encode：转换、编码或序列化数据；调用 MD5::encode，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：encode
// 地址：0x193f28
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* MD5::encode(unsigned int const*, unsigned char*, unsigned int) */

MD5 * __thiscall MD5::encode(MD5 *this,uint *param_1,uchar *param_2,uint param_3)

{
  uint *puVar1;
  byte bVar2;
  uint *puVar3;
  uint uVar4;

  if (param_3 == 0) {
    return this;
  }
  uVar4 = 0;
  puVar3 = param_1 + -1;
  do {
    uVar4 = uVar4 + 4;
    puVar1 = puVar3 + 1;
    *param_2 = (uchar)*puVar1;
    param_2[1] = (uchar)(*puVar1 >> 8);
    param_2[2] = (uchar)*(undefined2 *)((int)puVar3 + 6);
    bVar2 = *(byte *)((int)puVar3 + 7);
    param_2[3] = bVar2;
    puVar3 = puVar1;
    param_2 = param_2 + 4;
  } while (uVar4 < param_3);
  return (MD5 *)(uint)bVar2;
}
