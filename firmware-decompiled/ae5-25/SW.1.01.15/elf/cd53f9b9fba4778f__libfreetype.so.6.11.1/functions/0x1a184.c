// 功能：实现 FT_Stream_GetULong：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FT_Stream_GetULong
// 地址：0x1a184
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

uint FT_Stream_GetULong(int param_1)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;

  puVar2 = *(uint **)(param_1 + 0x20);
  if ((int)puVar2 + 3U < *(uint *)(param_1 + 0x24)) {
    puVar3 = puVar2 + 1;
    uVar1 = *puVar2;
    uVar1 = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
            uVar1 >> 0x18;
  }
  else {
    uVar1 = 0;
    puVar3 = puVar2;
  }
  *(uint **)(param_1 + 0x20) = puVar3;
  return uVar1;
}
