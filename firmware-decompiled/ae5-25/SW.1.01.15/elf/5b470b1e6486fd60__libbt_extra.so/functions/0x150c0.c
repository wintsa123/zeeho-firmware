// 功能：实现 impl_setMainAudioDunkingTargetGain：设置、写入或发送数据；调用 ISettingVolumeAdaptor::impl_setMainAudioDunkingTargetGain、ISettingVolumeAdaptee::impl_setMainAudioDunkingTargetGain，读写参数对象字段，返回处理结果。
// 名称：impl_setMainAudioDunkingTargetGain
// 地址：0x150c0
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

/* ISettingVolumeAdaptor::impl_setMainAudioDunkingTargetGain(unsigned char) */

void ISettingVolumeAdaptor::impl_setMainAudioDunkingTargetGain(uchar param_1)

{
  uchar in_r1;

  ISettingVolumeAdaptee::impl_setMainAudioDunkingTargetGain
            (*(ISettingVolumeAdaptee **)(param_1 + 4),in_r1);
  return;
}
