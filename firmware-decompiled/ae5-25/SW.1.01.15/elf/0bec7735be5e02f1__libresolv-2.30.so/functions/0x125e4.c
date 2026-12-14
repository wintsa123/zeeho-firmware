// 功能：实现 __res_dnok：处理相关业务逻辑；调用 ns_name_pton，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：__res_dnok
// 地址：0x125e4
// 组件：libresolv-2.30.so
// 反编译器：Ghidra 12.2

uint __res_dnok(byte *param_1)

{
  byte *pbVar1;
  uint uVar2;
  u_char auStack_108 [260];

  uVar2 = (uint)*param_1;
  if (uVar2 != 0) {
    pbVar1 = param_1;
    do {
      if (0x5d < uVar2 - 0x21) {
        return 0;
      }
      pbVar1 = pbVar1 + 1;
      uVar2 = (uint)*pbVar1;
    } while (uVar2 != 0);
  }
  uVar2 = ns_name_pton((char *)param_1,auStack_108,0xff);
  return ~uVar2 >> 0x1f;
}
