// 功能：构造 AudioBuffer 对象。
// 名称：AudioBuffer
// 地址：0x380d8
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::AudioBuffer::AudioBuffer(int, int) */

AudioBuffer * __thiscall webrtc::AudioBuffer::AudioBuffer(AudioBuffer *this,int param_1,int param_2)

{
  scoped_array<webrtc::AudioChannel> *psVar1;
  AudioChannel *pAVar2;
  int iVar3;
  scoped_array<webrtc::AudioChannel> *this_00;
  AudioChannel *pAVar4;
  AudioChannel *unaff_r11;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;

  this_00 = (scoped_array<webrtc::AudioChannel> *)(this + 0x30);
  pAVar4 = (AudioChannel *)0x333333;
  *(int *)(this + 0x18) = param_2;
  *(int *)(this + 0x1c) = param_2;
  *(undefined4 *)(this + 0x24) = 2;
  *(undefined ***)this = &PTR__AudioBuffer_0005b53c;
  *(int *)(this + 4) = param_1;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  this[0x14] = (AudioBuffer)0x0;
  this[0x20] = (AudioBuffer)0x0;
  this[0x28] = (AudioBuffer)0x0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  if (1 < param_1) {
    if (param_1 < 0x333334) {
      unaff_r11 = operator_new__(param_1 * 0x280);
      iVar3 = *(int *)(this + 4);
      pAVar2 = unaff_r11;
      while (iVar3 = iVar3 + -1, -1 < iVar3) {
        AudioChannel::AudioChannel(pAVar2);
        pAVar2 = pAVar2 + 0x280;
      }
    }
    else {
      __cxa_throw_bad_array_new_length();
      scoped_array<webrtc::AudioChannel>::~scoped_array
                ((scoped_array<webrtc::AudioChannel> *)(this + 0x40));
      scoped_array<webrtc::AudioChannel>::~scoped_array
                ((scoped_array<webrtc::AudioChannel> *)(this + 0x3c));
      scoped_array<webrtc::AudioChannel>::~scoped_array
                ((scoped_array<webrtc::AudioChannel> *)(this + 0x38));
      if (*(void **)(this + 0x34) != (void *)0x0) {
        operator_delete__(*(void **)(this + 0x34));
      }
      scoped_array<webrtc::AudioChannel>::~scoped_array(this_00);
      __cxa_end_cleanup();
    }
    FUN_00037a4c(this_00,unaff_r11);
    if (*(uint *)(this + 4) < 0x333334) {
      unaff_r11 = operator_new__(*(uint *)(this + 4) * 0x280);
      iVar3 = *(int *)(this + 4);
      pAVar2 = unaff_r11;
      while (iVar3 = iVar3 + -1, -1 < iVar3) {
        AudioChannel::AudioChannel(pAVar2);
        pAVar2 = pAVar2 + 0x280;
      }
    }
    else {
      __cxa_throw_bad_array_new_length();
    }
    FUN_00037a4c((scoped_array<webrtc::AudioChannel> *)(this + 0x38),unaff_r11);
    if (*(uint *)(this + 4) < 0x333334) {
      unaff_r11 = operator_new__(*(uint *)(this + 4) * 0x280);
      iVar3 = *(int *)(this + 4);
      pAVar2 = unaff_r11;
      while (iVar3 = iVar3 + -1, -1 < iVar3) {
        AudioChannel::AudioChannel(pAVar2);
        pAVar2 = pAVar2 + 0x280;
      }
    }
    else {
      __cxa_throw_bad_array_new_length();
    }
    FUN_00037a4c((scoped_array<webrtc::AudioChannel> *)(this + 0x3c),unaff_r11);
  }
  if (*(uint *)(this + 4) < 0x333334) {
    pAVar4 = operator_new__(*(uint *)(this + 4) * 0x280);
    iVar3 = *(int *)(this + 4);
    pAVar2 = pAVar4;
    while (iVar3 = iVar3 + -1, -1 < iVar3) {
      AudioChannel::AudioChannel(pAVar2);
      pAVar2 = pAVar2 + 0x280;
    }
  }
  else {
    __cxa_throw_bad_array_new_length();
  }
  FUN_00037a4c((scoped_array<webrtc::AudioChannel> *)(this + 0x40),pAVar4);
  if (*(int *)(this + 0x18) == 0x140) {
    if (*(uint *)(this + 4) < 0x2c8591) {
      this_00 = operator_new__(*(uint *)(this + 4) * 0x2e0);
      iVar3 = *(int *)(this + 4);
      uVar5 = 0;
      uVar6 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uVar7 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      psVar1 = this_00;
      while (iVar3 = iVar3 + -1, -1 < iVar3) {
        memset(psVar1,0,0x140);
        memset(psVar1 + 0x140,0,0x140);
        *(undefined4 *)(psVar1 + 0x280) = uVar5;
        *(undefined4 *)(psVar1 + 0x284) = uVar6;
        *(undefined4 *)(psVar1 + 0x288) = uVar7;
        *(undefined4 *)(psVar1 + 0x28c) = uVar8;
        *(undefined4 *)(psVar1 + 0x290) = uVar5;
        *(undefined4 *)(psVar1 + 0x294) = uVar6;
        *(undefined4 *)(psVar1 + 0x298) = uVar5;
        *(undefined4 *)(psVar1 + 0x29c) = uVar6;
        *(undefined4 *)(psVar1 + 0x2a0) = uVar7;
        *(undefined4 *)(psVar1 + 0x2a4) = uVar8;
        *(undefined4 *)(psVar1 + 0x2a8) = uVar5;
        *(undefined4 *)(psVar1 + 0x2ac) = uVar6;
        *(undefined4 *)(psVar1 + 0x2b0) = uVar5;
        *(undefined4 *)(psVar1 + 0x2b4) = uVar6;
        *(undefined4 *)(psVar1 + 0x2b8) = uVar7;
        *(undefined4 *)(psVar1 + 700) = uVar8;
        *(undefined4 *)(psVar1 + 0x2c0) = uVar5;
        *(undefined4 *)(psVar1 + 0x2c4) = uVar6;
        *(undefined4 *)(psVar1 + 0x2c8) = uVar5;
        *(undefined4 *)(psVar1 + 0x2cc) = uVar6;
        *(undefined4 *)(psVar1 + 0x2d0) = uVar7;
        *(undefined4 *)(psVar1 + 0x2d4) = uVar8;
        *(undefined4 *)(psVar1 + 0x2d8) = uVar5;
        *(undefined4 *)(psVar1 + 0x2dc) = uVar6;
        psVar1 = psVar1 + 0x2e0;
      }
    }
    else {
      __cxa_throw_bad_array_new_length();
    }
    psVar1 = *(scoped_array<webrtc::AudioChannel> **)(this + 0x34);
    if ((this_00 != psVar1) &&
       (*(scoped_array<webrtc::AudioChannel> **)(this + 0x34) = this_00,
       psVar1 != (scoped_array<webrtc::AudioChannel> *)0x0)) {
      operator_delete__(psVar1);
    }
    *(undefined4 *)(this + 0x1c) = 0xa0;
  }
  return this;
}
