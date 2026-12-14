// 功能：实现 DES_check_key_parity：检查条件或比较数据并返回判断结果；操作全局量 DAT_00181900，根据条件分支处理，返回处理结果。
// 名称：DES_check_key_parity
// 地址：0xa9fc8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int DES_check_key_parity(const_DES_cblock *key)

{
  if (((((uint)(byte)(&DAT_00181900)[(*key)[0]] == (uint)(*key)[0]) &&
       ((uint)(byte)(&DAT_00181900)[(*key)[1]] == (uint)(*key)[1])) &&
      ((uint)(byte)(&DAT_00181900)[(*key)[2]] == (uint)(*key)[2])) &&
     ((((uint)(byte)(&DAT_00181900)[(*key)[3]] == (uint)(*key)[3] &&
       ((uint)(byte)(&DAT_00181900)[(*key)[4]] == (uint)(*key)[4])) &&
      (((uint)(byte)(&DAT_00181900)[(*key)[5]] == (uint)(*key)[5] &&
       ((uint)(byte)(&DAT_00181900)[(*key)[6]] == (uint)(*key)[6])))))) {
    return (uint)((uint)(byte)(&DAT_00181900)[(*key)[7]] == (uint)(*key)[7]);
  }
  return 0;
}
