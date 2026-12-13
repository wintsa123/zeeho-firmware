// 功能：通过过程链接表转发对 BtAudioAdapterSemWaitAndPost::BtAudioAdapterSemWaitAndPost 的调用。
// 名称：BtAudioAdapterSemWaitAndPost
// 地址：0x148e4
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

void __thiscall
BtAudioAdapterSemWaitAndPost::BtAudioAdapterSemWaitAndPost
          (BtAudioAdapterSemWaitAndPost *this,sem_t *param_1,char *param_2,char *param_3,
          uint param_4)

{
  BtAudioAdapterSemWaitAndPost(this,param_1,param_2,param_3,param_4);
  return;
}
