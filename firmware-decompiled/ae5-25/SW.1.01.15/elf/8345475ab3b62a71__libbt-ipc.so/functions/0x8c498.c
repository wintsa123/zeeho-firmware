// 功能：对 32 位向量做移位并饱和转换为 16 位输出。
// 名称：WebRtcSpl_VectorBitShiftW32ToW16
// 地址：0x8c498
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void WebRtcSpl_VectorBitShiftW32ToW16(undefined2 *param_1,int param_2,int *param_3,uint param_4)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined2 uVar4;

  if ((int)param_4 < 0) {
    if (0 < param_2) {
      puVar2 = param_1;
      do {
        iVar3 = *param_3 << ((int)(short)-(short)param_4 & 0xffU);
        uVar4 = (undefined2)iVar3;
        if (iVar3 < 0x8000) {
          if (iVar3 < -0x8000) {
            uVar4 = 0x8000;
          }
        }
        else {
          uVar4 = 0x7fff;
        }
        puVar1 = puVar2 + 1;
        *puVar2 = uVar4;
        puVar2 = puVar1;
        param_3 = param_3 + 1;
      } while (puVar1 != param_1 + param_2);
      return;
    }
  }
  else if (0 < param_2) {
    puVar2 = param_1;
    do {
      iVar3 = *param_3 >> (param_4 & 0xff);
      uVar4 = (undefined2)iVar3;
      if (iVar3 < 0x8000) {
        if (iVar3 < -0x8000) {
          uVar4 = 0x8000;
        }
      }
      else {
        uVar4 = 0x7fff;
      }
      puVar1 = puVar2 + 1;
      *puVar2 = uVar4;
      puVar2 = puVar1;
      param_3 = param_3 + 1;
    } while (puVar1 != param_1 + param_2);
  }
  return;
}
