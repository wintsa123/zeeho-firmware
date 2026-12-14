// 功能：实现 WebRtcAgc_SpeakerInactiveCtrl：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x188、0x9c4、0x5dc。
// 名称：WebRtcAgc_SpeakerInactiveCtrl
// 地址：0x31178
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void WebRtcAgc_SpeakerInactiveCtrl(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;

  iVar2 = (int)*(short *)(param_1 + 0x188);
  if (iVar2 < 0x9c4) {
    uVar1 = 0x5dc;
  }
  else {
    iVar3 = iVar2;
    if (iVar2 < 0x1194) {
      iVar3 = 0x1180 - iVar2;
    }
    if (iVar2 < 0x1194) {
      iVar2 = (int)(short)((short)(iVar3 + 0x14 >> 1) + 400);
    }
    else {
      iVar2 = 400;
    }
    uVar1 = (undefined2)(*(short *)(param_1 + 0x118) * 0x1f + iVar2 >> 5);
  }
  *(undefined2 *)(param_1 + 0x118) = uVar1;
  return;
}
