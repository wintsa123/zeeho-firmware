// 功能：实现 WebRtcSpl_Resample16khzTo22khz：处理相关业务逻辑；调用 WebRtcSpl_UpBy2ShortToInt、FUN_0002877e，操作全局量 DAT_00044c60、DAT_00044c72，根据条件分支处理，包含循环遍历。
// 名称：WebRtcSpl_Resample16khzTo22khz
// 地址：0x28900
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void WebRtcSpl_Resample16khzTo22khz(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;

  iVar1 = param_1 + 0x140;
  do {
    WebRtcSpl_UpBy2ShortToInt(param_1,0x28,param_4 + 8,param_3);
    iVar5 = param_2 + 2;
    *param_4 = *(undefined4 *)(param_3 + 0x20);
    param_4[1] = *(undefined4 *)(param_3 + 0x24);
    param_4[2] = *(undefined4 *)(param_3 + 0x28);
    param_4[3] = *(undefined4 *)(param_3 + 0x2c);
    param_4[4] = *(undefined4 *)(param_3 + 0x30);
    param_4[5] = *(undefined4 *)(param_3 + 0x34);
    param_4[6] = *(undefined4 *)(param_3 + 0x38);
    param_4[7] = *(undefined4 *)(param_3 + 0x3c);
    *(undefined4 *)(param_3 + 0x20) = param_4[0x50];
    *(undefined4 *)(param_3 + 0x24) = param_4[0x51];
    *(undefined4 *)(param_3 + 0x28) = param_4[0x52];
    *(undefined4 *)(param_3 + 0x2c) = param_4[0x53];
    *(undefined4 *)(param_3 + 0x30) = param_4[0x54];
    *(undefined4 *)(param_3 + 0x34) = param_4[0x55];
    *(undefined4 *)(param_3 + 0x38) = param_4[0x56];
    *(undefined4 *)(param_3 + 0x3c) = param_4[0x57];
    puVar3 = param_4;
    do {
      iVar2 = puVar3[3];
      if (iVar2 < -0x8000) {
        iVar2 = -0x8000;
      }
      if (0x7ffe < iVar2) {
        iVar2 = 0x7fff;
      }
      *(short *)(iVar5 + -2) = (short)iVar2;
      FUN_0002877e(puVar3,puVar3 + 0x16,&DAT_00044c60,iVar5,iVar5 + 0x12);
      FUN_0002877e(puVar3 + 2,puVar3 + 0x14,&DAT_00044c72,iVar5 + 2,iVar5 + 0x10);
      FUN_0002877e(puVar3 + 3,puVar3 + 0x13,&DAT_00044c84,iVar5 + 4,iVar5 + 0xe);
      puVar4 = puVar3 + 0x10;
      FUN_0002877e(puVar3 + 5,puVar3 + 0x11,&DAT_00044c96,iVar5 + 6,iVar5 + 0xc);
      FUN_0002877e(puVar3 + 6,puVar4,&DAT_00044ca8,iVar5 + 8,iVar5 + 10);
      iVar5 = iVar5 + 0x16;
      puVar3 = puVar4;
    } while (puVar4 != param_4 + 0x50);
    param_1 = param_1 + 0x50;
    param_2 = param_2 + 0x6e;
  } while (param_1 != iVar1);
  return;
}
