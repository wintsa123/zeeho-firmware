// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0007c370、memset、FUN_00063450、FUN_00063600、FUN_000691bc，操作全局量 DAT_00094f60、DAT_00094fe4，根据条件分支处理，包含循环遍历。
// 名称：FUN_00069238
// 地址：0x69238
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 FUN_00069238(undefined4 *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;

  if (param_2 == 16000 || param_2 == 8000) {
    *(short *)(param_1 + 0x89) = (short)param_2 / 8000;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    FUN_0007c370(param_1[5]);
    FUN_0007c370(param_1[6]);
    FUN_0007c370(param_1[7]);
    FUN_0007c370(param_1[8]);
    memset(param_1 + 0xe9c,0,0x120);
    memset(param_1 + 0xee4,0,0x120);
    memset(param_1 + 0xf2c,0,0x120);
    memset(param_1 + 0xf74,0,0x90);
    param_1[0x8a] = 0x29a;
    param_1[0xda6] = 0;
    iVar1 = FUN_00063450(param_1[0x8b]);
    if ((iVar1 == 0) && (iVar1 = FUN_00063600(param_1[0x8c]), iVar1 == 0)) {
      memset((void *)((int)param_1 + 0x236),0,13000);
      memset(param_1 + 0xd41,0,400);
      param_1[0xd40] = 100;
      *(undefined2 *)(param_1 + 0xda5) = 1;
      *(undefined2 *)((int)param_1 + 0x3696) = 0xffff;
      *(undefined2 *)(param_1 + 0xda7) = 0;
      *(undefined2 *)((int)param_1 + 0x369e) = 0;
      *(undefined2 *)(param_1 + 0xda8) = 0;
      *(undefined2 *)((int)param_1 + 0x36a2) = 0;
      memset(param_1 + 0xda9,0,0x80);
      *(undefined2 *)(param_1 + 0xdc9) = 0;
      memset((void *)((int)param_1 + 0x3726),0,0x80);
      memset((void *)((int)param_1 + 0x37a6),0,0x80);
      if (param_2 == 8000) {
        FUN_000691bc(param_1,&DAT_00094f60);
      }
      else {
        FUN_000691bc(param_1,&DAT_00094fe4);
      }
      memset(param_1 + 3999,0,0x104);
      piVar4 = param_1 + 0x1000;
      memset(param_1 + 0xfe0,0,0x82);
      *(undefined2 *)(param_1 + 0x10c4) = 0;
      *(undefined2 *)((int)param_1 + 0x4312) = 1;
      memset(param_1 + 0x1042,0,0x104);
      memset(param_1 + 0x1083,0,0x104);
      piVar2 = param_1 + 0x101f;
      iVar3 = 0x40;
      iVar1 = 0x1081;
      do {
        piVar4 = piVar4 + 1;
        *piVar4 = iVar1 << 8;
        iVar1 = iVar1 + ~(iVar3 << 1);
        iVar3 = iVar3 + -1;
      } while (piVar4 != piVar2);
      do {
        piVar2 = piVar2 + 1;
        *piVar2 = iVar1 * 0x100;
      } while (piVar2 != param_1 + 0x1041);
      *(undefined2 *)(param_1 + 0x10c8) = 0x7fff;
      *(undefined2 *)((int)param_1 + 0x4322) = 0x8000;
      *(undefined2 *)(param_1 + 0x10c9) = 0;
      *(undefined2 *)((int)param_1 + 0x4326) = 0x401;
      *(undefined2 *)(param_1 + 0x10ca) = 0;
      param_1[0x10cb] = 0;
      *(undefined2 *)(param_1 + 0x10cc) = 0;
      param_1[4] = 1;
      *(undefined2 *)((int)param_1 + 0x4332) = 0;
      *(undefined2 *)((int)param_1 + 0x4336) = 0x100;
      *(undefined2 *)(param_1 + 0x10ce) = 0x100;
      *(undefined2 *)((int)param_1 + 0x433a) = 0xc00;
      *(undefined2 *)(param_1 + 0x10cf) = 0x100;
      *(undefined2 *)((int)param_1 + 0x433e) = 0x600;
      *(undefined2 *)(param_1 + 0x10d0) = 0x500;
      WebRtcAecm_StoreAdaptiveChannel = WebRtcAecm_StoreAdaptiveChannelNeon;
      WebRtcAecm_ResetAdaptiveChannel = WebRtcAecm_ResetAdaptiveChannelNeon;
      WebRtcAecm_CalcLinearEnergies = WebRtcAecm_CalcLinearEnergiesNeon;
      return 0;
    }
  }
  return 0xffffffff;
}
