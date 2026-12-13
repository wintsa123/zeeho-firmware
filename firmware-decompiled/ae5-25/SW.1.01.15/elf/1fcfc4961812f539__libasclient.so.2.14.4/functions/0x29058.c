// 功能：ClientVolumeSetting：设置 MainAudioDunkingTargetGain。
// 名称：setMainAudioDunkingTargetGain
// 地址：0x29058
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientVolumeSetting::setMainAudioDunkingTargetGain(unsigned char) */

undefined4 ClientVolumeSetting::setMainAudioDunkingTargetGain(uchar param_1)

{
  audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientVolumeSetting.cpp",
             "setMainAudioDunkingTargetGain",0x85,
             "The API was deprecated, please call duck and unduck API\n");
  return 0;
}
