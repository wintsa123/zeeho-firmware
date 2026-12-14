// 功能：实现 core_str2uint：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xfffffefe。
// 名称：core_str2uint
// 地址：0x32f5c
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 core_str2uint(byte *param_1,int param_2,int *param_3)

{
  byte *pbVar1;
  int iVar2;

  iVar2 = 0;
  pbVar1 = param_1;
  while( true ) {
    if (pbVar1 == param_1 + param_2) {
      *param_3 = iVar2;
      return 0;
    }
    if (9 < *pbVar1 - 0x30) break;
    iVar2 = iVar2 * 10 + (uint)*pbVar1 + -0x30;
    pbVar1 = pbVar1 + 1;
  }
  return 0xfffffefe;
}
