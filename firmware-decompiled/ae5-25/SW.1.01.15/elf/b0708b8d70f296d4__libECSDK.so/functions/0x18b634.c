// 功能：实现 x_SetPos：设置、写入或发送数据；调用 ECSDK_MARKUP::CMarkup::x_SetPos，读写参数对象字段，返回处理结果。
// 名称：x_SetPos
// 地址：0x18b634
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ECSDK_MARKUP::CMarkup::x_SetPos(int, int, int) */

void __thiscall ECSDK_MARKUP::CMarkup::x_SetPos(CMarkup *this,int param_1,int param_2,int param_3)

{
  *(uint *)(this + 0x44) = (uint)(param_2 != 0);
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  *(int *)(this + 0x30) = param_1;
  *(int *)(this + 0x34) = param_2;
  *(int *)(this + 0x38) = param_3;
  return;
}
