// 功能：实现 WebRtcAec_GetMetrics：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x2ee3、0x5d4c、0x5d64，返回处理结果。
// 名称：WebRtcAec_GetMetrics
// 地址：0x2b9d8
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

undefined4 WebRtcAec_GetMetrics(int param_1,short *param_2)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  short sVar5;

  if (param_1 != 0) {
    if (param_2 == (short *)0x0) {
      uVar3 = 0x2ee3;
    }
    else {
      if (*(short *)(param_1 + 0x24) == 0x2a) {
        iVar4 = *(int *)(param_1 + 0x60);
        param_2[4] = (short)(int)*(float *)(iVar4 + 0x5d4c);
        if ((*(float *)(iVar4 + 0x5d64) <= -100.0) || (*(float *)(iVar4 + 0x5d50) <= -100.0)) {
          sVar2 = -100;
        }
        else {
          sVar2 = (short)(int)(*(float *)(iVar4 + 0x5d50) * 0.3 + *(float *)(iVar4 + 0x5d64) * 0.7);
        }
        param_2[5] = sVar2;
        param_2[6] = (short)(int)*(float *)(iVar4 + 0x5d58);
        if (*(float *)(iVar4 + 0x5d54) < 100.0) {
          sVar1 = (short)(int)*(float *)(iVar4 + 0x5d54);
        }
        else {
          sVar1 = -100;
        }
        param_2[7] = sVar1;
        param_2[8] = (short)(int)*(float *)(iVar4 + 0x5d70);
        if ((*(float *)(iVar4 + 0x5d88) <= -100.0) || (*(float *)(iVar4 + 0x5d74) <= -100.0)) {
          sVar1 = -100;
        }
        else {
          sVar1 = (short)(int)(*(float *)(iVar4 + 0x5d74) * 0.3 + *(float *)(iVar4 + 0x5d88) * 0.7);
        }
        param_2[9] = sVar1;
        param_2[10] = (short)(int)*(float *)(iVar4 + 0x5d7c);
        if (*(float *)(iVar4 + 0x5d78) < 100.0) {
          sVar5 = (short)(int)*(float *)(iVar4 + 0x5d78);
        }
        else {
          sVar5 = -100;
        }
        param_2[0xb] = sVar5;
        if ((sVar2 < -99) || (sVar1 < -99)) {
          sVar2 = -100;
        }
        else {
          sVar2 = sVar2 + sVar1;
        }
        param_2[1] = sVar2;
        *param_2 = sVar2;
        param_2[2] = sVar2;
        param_2[3] = sVar2;
        param_2[0xc] = (short)(int)*(float *)(iVar4 + 0x5d94);
        if ((*(float *)(iVar4 + 0x5dac) <= -100.0) || (*(float *)(iVar4 + 0x5d98) <= -100.0)) {
          sVar2 = -100;
        }
        else {
          sVar2 = (short)(int)(*(float *)(iVar4 + 0x5d98) * 0.3 + *(float *)(iVar4 + 0x5dac) * 0.7);
        }
        param_2[0xd] = sVar2;
        if (*(float *)(iVar4 + 0x5d9c) < 100.0) {
          sVar2 = (short)(int)*(float *)(iVar4 + 0x5d9c);
        }
        else {
          sVar2 = -100;
        }
        param_2[0xe] = (short)(int)*(float *)(iVar4 + 0x5da0);
        param_2[0xf] = sVar2;
        return 0;
      }
      uVar3 = 0x2ee2;
    }
    *(undefined4 *)(param_1 + 0x5c) = uVar3;
  }
  return 0xffffffff;
}
