// 功能：实现 x_GetParent：查询、读取或获取所需数据；调用 ECSDK_MARKUP::CMarkup::x_GetParent，返回处理结果。
// 名称：x_GetParent
// 地址：0x18b620
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ECSDK_MARKUP::CMarkup::x_GetParent(int) */

undefined4 __thiscall ECSDK_MARKUP::CMarkup::x_GetParent(CMarkup *this,int param_1)

{
  return *(undefined4 *)
          (*(int *)(**(int **)(this + 0x5c) + (param_1 >> 0x10) * 4) + (param_1 & 0xffffU) * 0x20 +
          0x10);
}
