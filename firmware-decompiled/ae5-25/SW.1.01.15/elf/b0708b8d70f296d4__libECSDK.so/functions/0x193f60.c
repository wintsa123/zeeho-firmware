// 功能：实现 decode：解析输入并执行相应处理流程；调用 MD5::decode，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：decode
// 地址：0x193f60
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* MD5::decode(unsigned char const*, unsigned int*, unsigned int) */

MD5 * __thiscall MD5::decode(MD5 *this,uchar *param_1,uint *param_2,uint param_3)

{
  MD5 *pMVar1;
  uint *puVar2;
  uint uVar3;

  if (param_3 == 0) {
    return this;
  }
  puVar2 = param_2 + -1;
  uVar3 = 0;
  do {
    uVar3 = uVar3 + 4;
    pMVar1 = (MD5 *)((uint)param_1[2] << 0x10 | (uint)param_1[1] << 8 | (uint)*param_1 |
                    (uint)param_1[3] << 0x18);
    puVar2 = puVar2 + 1;
    *puVar2 = (uint)pMVar1;
    param_1 = param_1 + 4;
  } while (uVar3 < param_3);
  return pMVar1;
}
