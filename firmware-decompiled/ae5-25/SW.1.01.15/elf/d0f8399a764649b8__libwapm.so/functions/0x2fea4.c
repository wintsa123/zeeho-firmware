// 功能：实现 WebRtcAecm_CalcStepSize：检查条件或比较数据并返回判断结果；调用 WebRtcSpl_DivW32W16，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：WebRtcAecm_CalcStepSize
// 地址：0x2fea4
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

int WebRtcAecm_CalcStepSize(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  int iVar2;

  iVar2 = 0;
  if (*(int *)(param_1 + 0x4328) != 0) {
    if (*(short *)(param_1 + 0x432e) < 1) {
      iVar2 = 1;
    }
    else if (*(short *)(param_1 + 0x431c) < *(short *)(param_1 + 0x431e)) {
      sVar1 = WebRtcSpl_DivW32W16((short)(*(short *)(param_1 + 0x3720) -
                                         *(short *)(param_1 + 0x431c)) * 9,
                                  (int)*(short *)(param_1 + 0x4320),0x4320,param_1,param_4);
      iVar2 = (int)(short)(9 - sVar1);
      if (iVar2 < 1) {
        iVar2 = 1;
      }
    }
    else {
      iVar2 = 10;
    }
  }
  return iVar2;
}
