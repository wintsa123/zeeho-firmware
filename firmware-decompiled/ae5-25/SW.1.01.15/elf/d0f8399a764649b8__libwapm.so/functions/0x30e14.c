// 功能：实现 WebRtcAgc_AddFarend：设置、写入或发送数据；调用 WebRtcAgc_AddFarendToDigital，操作全局量 LAB_00030e32、LAB_00030e66，根据条件分支处理，包含循环遍历。
// 名称：WebRtcAgc_AddFarend
// 地址：0x30e14
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

int WebRtcAgc_AddFarend(int *param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int extraout_r3;
  int iVar2;
  int iVar3;
  int iVar4;

  if (param_1 == (int *)0x0) {
    return -1;
  }
  iVar1 = *param_1;
  if (iVar1 == 8000) {
    if (param_3 != 0x50) {
      if (param_3 != 0xa0) {
        return -1;
      }
      iVar4 = 0x50;
      goto LAB_00030e32;
    }
LAB_00030e66:
    iVar4 = param_3;
    goto LAB_00030e32;
  }
  if (iVar1 == 16000) {
    if (param_3 == 0xa0) goto LAB_00030e66;
LAB_00030e4e:
    if (param_3 != 0x140) {
      return -1;
    }
  }
  else {
    if (iVar1 != 32000) {
      return -1;
    }
    if (param_3 != 0xa0) goto LAB_00030e4e;
  }
  iVar4 = 0xa0;
LAB_00030e32:
  iVar2 = 0;
  for (iVar3 = 0; iVar3 < param_3; iVar3 = (int)(short)((short)iVar3 + (short)iVar4)) {
    iVar1 = WebRtcAgc_AddFarendToDigital(param_1 + 0x65,param_2 + iVar3 * 2,iVar4,iVar1,param_4);
    iVar2 = iVar2 + iVar1;
    iVar1 = extraout_r3;
  }
  return iVar2;
}
