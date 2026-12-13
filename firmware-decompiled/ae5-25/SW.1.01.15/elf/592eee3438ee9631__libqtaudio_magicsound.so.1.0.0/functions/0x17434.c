// 功能：通过过程链接表转发对 QArrayData::deallocate 的调用。
// 名称：deallocate
// 地址：0x17434
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QArrayData::deallocate(QArrayData *param_1,uint param_2,uint param_3)

{
  deallocate(param_1,param_2,param_3);
  return;
}
