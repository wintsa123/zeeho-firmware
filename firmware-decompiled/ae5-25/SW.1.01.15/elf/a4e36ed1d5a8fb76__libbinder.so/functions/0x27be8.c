// 功能：通过过程链接表转发对 android::IPCThreadState::freeBuffer 的调用。
// 名称：freeBuffer
// 地址：0x27be8
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

void android::IPCThreadState::freeBuffer
               (Parcel *param_1,uchar *param_2,uint param_3,void *param_4,uint param_5,void *param_6
               )

{
  freeBuffer(param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}
