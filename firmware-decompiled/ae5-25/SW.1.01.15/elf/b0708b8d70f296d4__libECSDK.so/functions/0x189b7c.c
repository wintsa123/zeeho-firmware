// 功能：将 param_1 写入 this 偏移 0xd0 处的字段。
// 名称：FileGatherStart
// 地址：0x189b7c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ECSDK_MARKUP::FilePos::FileGatherStart(int) */

void __thiscall ECSDK_MARKUP::FilePos::FileGatherStart(FilePos *this,int param_1)

{
  *(int *)(this + 0xd0) = param_1;
  return;
}
