// 功能：实现 DecodeCharUTF16：解析输入并执行相应处理流程；调用 ECSDK_MARKUP::CMarkup::DecodeCharUTF16，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：DecodeCharUTF16
// 地址：0x18a414
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ECSDK_MARKUP::CMarkup::DecodeCharUTF16(unsigned short const*&, unsigned short const*) */

uint ECSDK_MARKUP::CMarkup::DecodeCharUTF16(ushort **param_1,ushort *param_2)

{
  ushort uVar1;
  uint uVar2;
  ushort *puVar3;

  puVar3 = *param_1;
  uVar2 = (uint)*puVar3;
  *param_1 = puVar3 + 1;
  if ((uVar2 & 0xf800) == 0xd800) {
    if ((puVar3 + 1 != param_2) && (uVar1 = puVar3[1], uVar1 != 0)) {
      *param_1 = puVar3 + 2;
      return ((uVar2 & 0x3ff) << 10 | uVar1 & 0x3ff) + 0x10000;
    }
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
