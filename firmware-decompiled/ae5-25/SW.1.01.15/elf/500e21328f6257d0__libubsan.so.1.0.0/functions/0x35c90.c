// 功能：实现 __asan_internal_memcmp：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffffff。
// 名称：__asan_internal_memcmp
// 地址：0x35c90
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 __asan_internal_memcmp(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  byte *pbVar2;
  byte *pbVar3;

  if (param_3 == 0) {
    return 0;
  }
  pbVar3 = (byte *)(param_1 + -1);
  pbVar2 = (byte *)(param_2 + -1);
  do {
    pbVar3 = pbVar3 + 1;
    pbVar2 = pbVar2 + 1;
    if (*pbVar3 != *pbVar2) {
      if (*pbVar3 < *pbVar2) {
        uVar1 = 0xffffffff;
      }
      else {
        uVar1 = 1;
      }
      return uVar1;
    }
  } while (pbVar3 != (byte *)(param_1 + param_3 + -1));
  return 0;
}
