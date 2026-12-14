// 功能：实现 EncodeCharUTF16：转换、编码或序列化数据；调用 ECSDK_MARKUP::CMarkup::EncodeCharUTF16，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：EncodeCharUTF16
// 地址：0x18a3cc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ECSDK_MARKUP::CMarkup::EncodeCharUTF16(int, unsigned short*, int&) */

void ECSDK_MARKUP::CMarkup::EncodeCharUTF16(int param_1,ushort *param_2,int *param_3)

{
  int iVar1;

  iVar1 = *param_3;
  if ((param_1 & 0xffff0000U) == 0) {
    *param_3 = iVar1 + 1;
    if (param_2 != (ushort *)0x0) {
      param_2[iVar1] = (ushort)param_1;
      return;
    }
  }
  else {
    if (param_2 == (ushort *)0x0) {
      *param_3 = iVar1 + 2;
      return;
    }
    param_2[iVar1] = (ushort)((param_1 - 0x10000U & 0xfffff) >> 10) | 0xd800;
    *param_3 = iVar1 + 2;
    param_2[iVar1 + 1] = (ushort)param_1 & 0x3ff | 0xdc00;
  }
  return;
}
