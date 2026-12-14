// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d12bec、FUN_ram_02d12428、FUN_ram_02d11f94、FUN_ram_02d14fb0、FUN_ram_02e6aab0，使用字符串 "DSP::%s:mips:%06.2f, dma(bw):%06.2f, cache(bw…"，并访问全局量 PTR_s_dec1_ram_02ebcde8_ram_02ebce58，根据条件分支处理。
// 名称：FUN_ram_02e5ff10
// 地址：0x2e5ff10
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e5ff10(uint *param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  int iVar7;
  int unaff_gp;

  puVar6 = (uint *)(unaff_gp + 0x1aa0);
  for (iVar7 = 0; iVar7 <= param_2; iVar7 = iVar7 + 1) {
    if (iVar7 < 0x11) {
      for (puVar5 = param_1; puVar5 != param_1 + 0x18; puVar5 = puVar5 + 1) {
        uVar1 = *puVar5;
        *puVar5 = ((uVar1 & 0xff0000) << 8 | (uVar1 & 0xff000000) >> 8) >> 0x10 |
                  ((uVar1 & 0xff) << 8 | (uVar1 & 0xff00) >> 8) << 0x10;
      }
      if (param_1 != (uint *)0x0) {
        uVar1 = *param_1;
        if ((uVar1 >> 8 == 0x120918) && (uVar4 = param_1[4], uVar4 != 0)) {
          uVar2 = FUN_ram_02d12bec(param_1[2]);
          uVar2 = FUN_ram_02d12428(uVar2,0x49742400);
          uVar3 = FUN_ram_02d12bec(uVar4);
          uVar2 = FUN_ram_02d11f94(uVar2,uVar3);
          uVar3 = FUN_ram_02d12bec(param_1[5]);
          FUN_ram_02d11f94(uVar3,uVar2);
          FUN_ram_02d14fb0();
          uVar3 = FUN_ram_02d12bec(param_1[8] << 7);
          FUN_ram_02d11f94(uVar3,uVar2);
          FUN_ram_02d14fb0();
          uVar3 = FUN_ram_02d12bec(param_1[9]);
          FUN_ram_02d11f94(uVar3,uVar2);
          FUN_ram_02d14fb0();
          FUN_ram_02d11f94(uVar2,0x447a0000);
          FUN_ram_02d14fb0();
          FUN_ram_02e6aab0(0x2fe3b00,
                           "DSP::%s:mips:%06.2f, dma(bw):%06.2f, cache(bw):%06.2f, time:%5.0f ms\n",
                           (&PTR_s_dec1_ram_02ebcde8_ram_02ebce58)[uVar1 & 0xff]);
        }
        if (puVar6 != (uint *)0x0) {
          if (*puVar6 >> 8 != 0x120918) {
            FUN_ram_02d10b6c(puVar6,0,0x80);
            puVar6[0x10] = 0x7fff;
          }
          *puVar6 = *param_1;
          uVar1 = param_1[1] + puVar6[2];
          puVar6[3] = (uint)(uVar1 < puVar6[2]) + puVar6[3];
          puVar6[2] = uVar1;
          uVar1 = puVar6[4];
          uVar4 = uVar1 + param_1[2];
          puVar6[4] = uVar4;
          puVar6[5] = (uint)(uVar4 < uVar1) + puVar6[5];
          puVar6[6] = param_1[3] ^ puVar6[6];
          uVar4 = param_1[4];
          puVar6[7] = uVar4;
          uVar1 = param_1[5] + puVar6[8];
          puVar6[9] = (uint)(uVar1 < puVar6[8]) + puVar6[9];
          puVar6[8] = uVar1;
          uVar1 = param_1[6] + puVar6[10];
          puVar6[0xb] = (uint)(uVar1 < puVar6[10]) + puVar6[0xb];
          puVar6[10] = uVar1;
          uVar1 = param_1[7] + puVar6[0xc];
          puVar6[0xd] = (uint)(uVar1 < puVar6[0xc]) + puVar6[0xd];
          puVar6[0xc] = uVar1;
          puVar6[0xe] = param_1[8] + puVar6[0xe];
          puVar6[0xf] = param_1[9] + puVar6[0xf];
          uVar2 = FUN_ram_02d12bec();
          uVar2 = FUN_ram_02d12428(uVar2,0x49742400);
          uVar3 = FUN_ram_02d12bec(uVar4);
          uVar2 = FUN_ram_02d11f94(uVar2,uVar3);
          uVar1 = FUN_ram_02d11c2c(puVar6[0x1e],uVar2);
          puVar6[0x1e] = uVar1;
          uVar1 = param_1[10];
          uVar4 = uVar1 & 0xffff;
          if (uVar4 < (puVar6[0x10] & 0xffff)) {
            puVar6[0x10] = uVar4 | puVar6[0x10] & 0xffff0000;
          }
          uVar1 = uVar1 >> 0x10;
          if (puVar6[0x10] >> 0x10 < uVar1) {
            puVar6[0x10] = puVar6[0x10] & 0xffff | uVar1 << 0x10;
          }
          uVar1 = param_1[0xd];
          if (puVar6[0x13] < uVar1) {
            puVar6[0x11] = param_1[0xb];
            uVar4 = param_1[0xc];
            puVar6[0x13] = uVar1;
            puVar6[0x12] = uVar4;
            puVar6[0x14] = param_1[0xe];
            puVar6[0x15] = param_1[0xf];
            puVar6[0x16] = param_1[0x10];
            puVar6[0x17] = param_1[0x11];
          }
          uVar1 = param_1[0x14];
          if (puVar6[0x1a] < uVar1) {
            puVar6[0x18] = param_1[0x12];
            uVar4 = param_1[0x13];
            puVar6[0x1a] = uVar1;
            puVar6[0x19] = uVar4;
          }
          uVar1 = param_1[0x17];
          if (puVar6[0x1d] < uVar1) {
            puVar6[0x1b] = param_1[0x15];
            uVar4 = param_1[0x16];
            puVar6[0x1d] = uVar1;
            puVar6[0x1c] = uVar4;
          }
        }
      }
    }
    param_1 = param_1 + 0x20;
    puVar6 = puVar6 + 0x20;
  }
  return;
}
