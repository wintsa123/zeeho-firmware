// 功能：功能未能确认；可见对 PE_ES_Open 的调用。
// 名称：open
// 地址：0x14910
// 组件：libvideofunction.so
// 反编译器：Ghidra 12.2

/* video::VideoDecoder::open(video::MediaParam_s*) */

void __thiscall video::VideoDecoder::open(VideoDecoder *this,MediaParam_s *param_1)

{
  int iVar1;
  int local_18;
  int local_14;

  iVar1 = *(int *)param_1;
  if (iVar1 == 0) {
    local_18 = iVar1;
    local_14 = iVar1;
    iVar1 = (**(code **)(*(int *)this + 4))(this,&local_18,&local_14);
    if (iVar1 != 0) {
      return;
    }
    *(int *)param_1 = local_18;
    *(int *)(param_1 + 4) = local_14;
  }
  PE_ES_Open(param_1,this + 4);
  return;
}
