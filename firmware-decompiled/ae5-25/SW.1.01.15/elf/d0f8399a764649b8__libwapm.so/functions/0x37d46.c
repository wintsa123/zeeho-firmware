// 功能：实现 DeinterleaveFrom：中止执行流程或报告断言失败；调用 webrtc::AudioBuffer::DeinterleaveFrom、FUN_00037a5e、__assert_fail，使用字符串 "frame->_audioChannel <= max_num_channels_"，根据条件分支处理，包含循环遍历。
// 名称：DeinterleaveFrom
// 地址：0x37d46
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::AudioBuffer::DeinterleaveFrom(webrtc::AudioFrame*) */

void webrtc::AudioBuffer::DeinterleaveFrom(AudioFrame *param_1)

{
  undefined2 *puVar1;
  char *__assertion;
  undefined2 *puVar2;
  int in_r1;
  undefined4 uVar3;
  undefined2 *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;

  uVar8 = (uint)*(byte *)(in_r1 + 0x1e14);
  if (*(int *)(param_1 + 4) < (int)uVar8) {
    uVar8 = 0xbf;
    __assertion = "frame->_audioChannel <= max_num_channels_";
  }
  else {
    uVar5 = *(uint *)(param_1 + 0x18);
    if (*(ushort *)(in_r1 + 0x1e0c) == uVar5) {
      uVar3 = *(undefined4 *)(in_r1 + 0x1e1c);
      param_1[0x14] = (AudioFrame)0x0;
      *(undefined4 *)(param_1 + 0xc) = 0;
      *(undefined4 *)(param_1 + 0x10) = 0;
      param_1[0x20] = (AudioFrame)0x0;
      param_1[0x28] = (AudioFrame)0x0;
      *(uint *)(param_1 + 8) = uVar8;
      iVar6 = *(int *)(in_r1 + 0x1e20);
      *(undefined4 *)(param_1 + 0x24) = uVar3;
      if (iVar6 == 0) {
        param_1[0x28] = (AudioFrame)0x1;
      }
      if (uVar8 == 1) {
        *(int *)(param_1 + 0x2c) = in_r1 + 0xc;
      }
      else {
        for (iVar6 = 0; iVar6 < (int)uVar8; iVar6 = iVar6 + 1) {
          puVar2 = (undefined2 *)FUN_00037a5e(*(undefined4 *)(param_1 + 0x30),iVar6);
          iVar7 = in_r1 + iVar6 * 2;
          puVar4 = puVar2 + uVar5;
          for (; puVar2 != puVar4; puVar2 = puVar2 + 1) {
            puVar1 = (undefined2 *)(iVar7 + 0xc);
            iVar7 = iVar7 + uVar8 * 2;
            *puVar2 = *puVar1;
          }
        }
      }
      return;
    }
    uVar8 = 0xc0;
    __assertion = "frame->_payloadDataLengthInSamples == samples_per_channel_";
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"src/modules/audio_processing/audio_buffer.cc",uVar8,
                "void webrtc::AudioBuffer::DeinterleaveFrom(webrtc::AudioFrame*)");
}
