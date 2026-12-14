// 功能：实现 opus_encoder_init：初始化、分配或创建对象并建立所需关联；调用 opus_encoder_get_size、memset、FUN_00020a70、FUN_00020a7c、FUN_00017b8c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：opus_encoder_init
// 地址：0x31a74
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

undefined4 opus_encoder_init(int *param_1,int param_2,int param_3,uint param_4)

{
  size_t __n;
  int iVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  uint local_24;

  if (((param_2 == 48000 || param_2 == 24000) ||
      (param_2 == 8000 || (param_2 == 16000 || param_2 == 12000))) && (param_3 - 1U < 2)) {
    iVar1 = 0x803;
    bVar5 = 0x802 < param_4;
    bVar3 = param_4 != 0x803;
    if (bVar3) {
      bVar5 = param_4 != 0x800;
    }
    bVar4 = param_4 != 0x801;
    if (bVar5 && (bVar3 && bVar4)) {
      iVar1 = 1;
    }
    if (!bVar5 || (!bVar3 || !bVar4)) {
      iVar1 = 0;
    }
    if (!bVar5 || (!bVar3 || !bVar4)) {
      __n = opus_encoder_get_size(param_3);
      memset(param_1,iVar1,__n);
      iVar1 = FUN_00020a70(&local_24);
      if (iVar1 == 0) {
        param_1[0x2a] = 0;
        param_1[1] = 0x880;
        local_24 = local_24 + 3 & 0xfffffffc;
        param_1[0x19] = param_3;
        *param_1 = local_24 + 0x880;
        param_1[0x2b] = param_3;
        iVar2 = local_24 + 0x880 + (int)param_1;
        param_1[0x21] = param_2;
        iVar1 = FUN_00020a7c(param_1 + 0x220,0,param_1 + 2);
        if (iVar1 == 0) {
          param_1[10] = 0;
          param_1[0xc] = 0;
          param_1[0xd] = 0;
          param_1[0xe] = 0;
          param_1[0x12] = 0;
          param_1[4] = param_1[0x21];
          param_1[5] = 16000;
          param_1[7] = 16000;
          param_1[6] = 8000;
          param_1[8] = 0x14;
          param_1[2] = param_3;
          param_1[3] = param_3;
          param_1[9] = 25000;
          param_1[0xb] = 9;
          iVar1 = FUN_00017b8c(iVar2,param_2,param_3,param_1[0x2a]);
          if (iVar1 == 0) {
            FUN_0001789c(iVar2,0x2720,0);
            FUN_0001789c(iVar2,0xfaa,param_1[0xb]);
            param_1[0x18] = param_4;
            param_1[0x22] = 1;
            param_1[0x28] = param_1[0x21] / 100;
            param_1[0x26] = -1000;
            param_1[0x25] = param_3 * param_2 + 3000;
            param_1[0x1c] = -1000;
            param_1[0x1a] = param_1[0x21] / 0xfa;
            param_1[0x1d] = -1000;
            param_1[0x1b] = -1000;
            param_1[0x1f] = -1000;
            param_1[0x23] = 1;
            *(undefined2 *)(param_1 + 0x2e) = 0x7fff;
            param_1[0x1e] = 0x451;
            param_1[0x20] = -1;
            param_1[0x27] = 0x18;
            param_1[0x24] = 5000;
            *(undefined2 *)(param_1 + 0x2c) = 0x4000;
            iVar1 = FUN_000286a0(0x3c);
            param_1[0x39] = 1;
            param_1[0x37] = 0x451;
            param_1[0x33] = 0x3e9;
            param_1[0x2d] = iVar1 << 8;
            return 0;
          }
        }
        return 0xfffffffd;
      }
    }
  }
  return 0xffffffff;
}
