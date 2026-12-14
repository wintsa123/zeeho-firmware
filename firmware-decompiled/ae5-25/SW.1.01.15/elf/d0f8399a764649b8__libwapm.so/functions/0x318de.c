// 功能：实现 WebRtcAgc_Init：初始化、分配或创建对象并建立所需关联；调用 WebRtcAgc_InitDigital、WebRtcAgc_InitVad、WebRtcSpl_MemSetW32、WebRtcAgc_set_config，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：WebRtcAgc_Init
// 地址：0x318de
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

undefined4
WebRtcAgc_Init(undefined4 *param_1,int param_2,uint param_3,uint param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 extraout_r2;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  bool bVar5;

  iVar1 = WebRtcAgc_InitDigital(param_1 + 0x65,param_4);
  if (iVar1 == 0) {
    *(undefined2 *)((int)param_1 + 0x116) = 0;
    if ((param_4 & 0xffff) < 4) {
      *(short *)(param_1 + 2) = (short)param_4;
      *param_1 = param_5;
      WebRtcAgc_InitVad(param_1 + 0x57);
      *(undefined2 *)(param_1 + 0x56) = 0;
      bVar5 = *(short *)(param_1 + 2) != 2;
      if (bVar5) {
        param_1[0x4f] = param_3;
      }
      else {
        param_2 = 0;
        param_3 = 0xff;
      }
      uVar2 = extraout_r2;
      if (!bVar5) {
        uVar2 = 0x7f;
      }
      param_1[0x53] = param_2;
      iVar1 = param_3 + ((int)(param_3 - param_2) >> 2);
      param_1[0x50] = iVar1;
      param_1[0x52] = iVar1;
      param_1[0x51] = param_3;
      param_1[0x55] = param_3;
      if (!bVar5) {
        param_1[0x4f] = uVar2;
      }
      param_1[0x4c] = param_1[0x4f];
      param_1[0x4e] = 0x7f;
      param_1[0x54] = param_2 + ((iVar1 - param_2) * 10 >> 8);
      param_1[0x46] = 400;
      param_1[0x47] = 0;
      *(undefined2 *)(param_1 + 0x4d) = 0;
      param_1[0x1c] = 0;
      param_1[0x49] = 0x1540000;
      param_1[0x4a] = 0x208;
      param_1[0x48] = 0;
      *(undefined2 *)(param_1 + 0x4b) = 0;
      puVar3 = param_1 + 0x1d;
      do {
        puVar4 = puVar3 + 1;
        *puVar3 = 1000;
        puVar3 = puVar4;
      } while (param_1 + 0x27 != puVar4);
      param_1[0x1a] = 0x3f9c;
      *(undefined2 *)(param_1 + 0x45) = 0;
      param_1[0x19] = 0x4e2;
      param_1[0x27] = 0;
      param_1[0x28] = 0;
      param_1[0x29] = 0;
      param_1[0x2a] = 0;
      param_1[0x2b] = 0;
      puVar3 = param_1 + 0x31;
      do {
        puVar4 = puVar3 + 1;
        *puVar3 = 0;
        puVar3 = puVar4;
      } while (puVar4 != param_1 + 0x45);
      *(undefined2 *)((int)param_1 + 0x12e) = 0;
      WebRtcSpl_MemSetW32(param_1 + 0xf,0,8);
      *(undefined2 *)(param_1 + 6) = 0x2a;
      param_1[3] = 0x90003;
      *(undefined1 *)(param_1 + 4) = 1;
      iVar1 = WebRtcAgc_set_config(param_1,0x90003,param_1[4]);
      if (iVar1 == -1) {
        *(undefined2 *)((int)param_1 + 0x1a) = 18000;
        return 0xffffffff;
      }
      *(undefined2 *)(param_1 + 0xa5) = 0;
      param_1[0x1b] = param_1[7];
      if (param_2 < (int)param_3) {
        if ((param_3 & 0xfc000000) == 0) {
          return 0;
        }
        return 0xffffffff;
      }
    }
  }
  else {
    *(undefined2 *)((int)param_1 + 0x1a) = 0x4652;
  }
  return 0xffffffff;
}
