// 功能：实现 mbedtls_ssl_get_max_frag_len：查询、读取或获取所需数据；操作全局量 DAT_0003f58c，根据条件分支处理，读写参数对象字段，使用常量 0x1ff、0x4000。
// 名称：mbedtls_ssl_get_max_frag_len
// 地址：0x274c4
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

ushort mbedtls_ssl_get_max_frag_len(int *param_1)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;

  uVar3 = ((*(ushort *)(*param_1 + 0x78) & 0x1ff) >> 6) - 1;
  if (uVar3 < 4) {
    uVar1 = *(ushort *)(&DAT_0003f58c + uVar3 * 2);
  }
  else {
    uVar1 = 0x4000;
  }
  if (param_1[9] != 0) {
    uVar3 = *(byte *)(param_1[9] + 0x70) - 1;
    if (uVar3 < 4) {
      uVar2 = *(ushort *)(&DAT_0003f58c + uVar3 * 2);
    }
    else {
      uVar2 = 0x4000;
    }
    if (uVar2 <= uVar1) {
      uVar1 = uVar2;
    }
  }
  if (param_1[0xb] != 0) {
    uVar3 = *(byte *)(param_1[0xb] + 0x70) - 1;
    if (uVar3 < 4) {
      uVar2 = *(ushort *)(&DAT_0003f58c + uVar3 * 2);
    }
    else {
      uVar2 = 0x4000;
    }
    if (uVar2 <= uVar1) {
      uVar1 = uVar2;
    }
  }
  return uVar1;
}
