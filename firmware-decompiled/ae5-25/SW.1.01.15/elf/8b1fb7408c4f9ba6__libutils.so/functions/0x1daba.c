// 功能：实现 strzcmp16_h_n：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：strzcmp16_h_n
// 地址：0x1daba
// 组件：libutils.so
// 反编译器：Ghidra 12.2

uint strzcmp16_h_n(ushort *param_1,uint param_2,ushort *param_3,uint param_4)

{
  ushort uVar1;
  uint uVar2;
  ushort *puVar3;
  ushort *puVar4;

  puVar4 = param_3 + param_4;
  puVar3 = param_1;
  while ((puVar3 < param_1 + param_2 && (param_3 < puVar4))) {
    uVar1 = *param_3;
    param_3 = param_3 + 1;
    uVar2 = (uint)*puVar3 - ((uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8));
    puVar3 = puVar3 + 1;
    if (uVar2 != 0) {
      return uVar2;
    }
  }
  if (param_2 < param_4) {
    return -((*param_3 & 0xff) << 8 | (uint)(*param_3 >> 8));
  }
  if (param_2 == param_4) {
    return 0;
  }
  return (uint)*puVar3;
}
