// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d12bec、FUN_ram_02d12428、FUN_ram_02d11f94、FUN_ram_02d12ec4、FUN_ram_02d14fb0，使用字符串 "DSP::%s:avg:%06.2f (dma:%05.2f cache:%05.2f) "，并访问全局量 PTR_s_dec1_ram_02ebcde8_ram_02ebce58，根据条件分支处理。
// 名称：FUN_ram_02e601b2
// 地址：0x2e601b2
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e601b2(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint *puVar6;
  uint uVar7;
  undefined *puVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int unaff_gp;
  undefined8 uVar14;

  puVar6 = (uint *)(unaff_gp + 0x1aa0);
  iVar13 = 0x10;
  do {
    if (((puVar6 != (uint *)0x0) && (uVar10 = *puVar6, uVar10 >> 8 == 0x120918)) && (puVar6[7] != 0)
       ) {
      uVar1 = FUN_ram_02d12bec();
      uVar2 = FUN_ram_02d12bec(puVar6[0x12]);
      uVar2 = FUN_ram_02d12428(uVar2,0x49742400);
      uVar2 = FUN_ram_02d11f94(uVar2,uVar1);
      uVar3 = FUN_ram_02d12bec(puVar6[0x19]);
      uVar3 = FUN_ram_02d12428(uVar3,0x49742400);
      uVar3 = FUN_ram_02d11f94(uVar3,uVar1);
      uVar4 = FUN_ram_02d12bec(puVar6[0x1c]);
      uVar4 = FUN_ram_02d12428(uVar4,0x49742400);
      uVar1 = FUN_ram_02d11f94(uVar4,uVar1);
      uVar9 = puVar6[0x1e];
      uVar4 = FUN_ram_02d12bec(puVar6[0xf]);
      uVar4 = FUN_ram_02d11f94(uVar4,uVar9);
      uVar5 = FUN_ram_02d12ec4(puVar6[8],puVar6[9]);
      FUN_ram_02d11f94(uVar5,uVar9);
      FUN_ram_02d14fb0();
      uVar11 = puVar6[10];
      uVar12 = puVar6[0xb];
      uVar5 = FUN_ram_02d12ec4(uVar11,uVar12);
      FUN_ram_02d11f94(uVar5,uVar9);
      FUN_ram_02d14fb0();
      uVar7 = puVar6[0xe];
      uVar5 = FUN_ram_02d12ec4(puVar6[0xc],puVar6[0xd]);
      FUN_ram_02d11f94(uVar5,uVar9);
      FUN_ram_02d14fb0();
      FUN_ram_02e6aab0(0x2fe3b00,"DSP::%s:avg:%06.2f (dma:%05.2f cache:%05.2f)\n",
                       (&PTR_s_dec1_ram_02ebcde8_ram_02ebce58)[uVar10 & 0xff]);
      uVar10 = *puVar6;
      uVar5 = FUN_ram_02d12bec(uVar7 << 7);
      FUN_ram_02d11f94(uVar5,uVar9);
      FUN_ram_02d14fb0();
      uVar14 = FUN_ram_02d14fb0(uVar4);
      FUN_ram_02e6aab0(0x2fe3b00,"DSP::%s:bw :dma:%06.2f, cache:%06.2f\n",
                       (&PTR_s_dec1_ram_02ebcde8_ram_02ebce58)[(byte)uVar10]);
      uVar10 = puVar6[0x10];
      FUN_ram_02d114ec(uVar11,uVar12,uVar7,0,uVar10 & 0xffff,uVar10,uVar14);
      FUN_ram_02d12ec4();
      uVar14 = FUN_ram_02d14fb0();
      FUN_ram_02e6aab0(0x2fe3b00,"DSP::%s:dma:max:%d, min:%d, latency:%06.2f (0x%08x)\n",
                       (&PTR_s_dec1_ram_02ebcde8_ram_02ebce58)[(byte)*puVar6],uVar10 >> 0x10,
                       uVar10 & 0xffff,uVar10,uVar14,uVar10);
      uVar4 = FUN_ram_02d12bec(puVar6[0x13]);
      FUN_ram_02d11f94(uVar4,uVar2);
      uVar14 = FUN_ram_02d14fb0();
      FUN_ram_02e6aab0(0x2fe3b00,"DSP::%s:max:0x%06x:%06.2f(dsp)\n",
                       (&PTR_s_dec1_ram_02ebcde8_ram_02ebce58)[(byte)*puVar6],puVar6[0x11],uVar14);
      uVar4 = FUN_ram_02d12bec(puVar6[0x14]);
      FUN_ram_02d11f94(uVar4,uVar2);
      uVar14 = FUN_ram_02d14fb0();
      FUN_ram_02e6aab0(0x2fe3b00,"DSP::%s:max:0x%06x:%06.2f(dma)\n",
                       (&PTR_s_dec1_ram_02ebcde8_ram_02ebce58)[(byte)*puVar6],puVar6[0x11],uVar14);
      uVar4 = FUN_ram_02d12bec(puVar6[0x15]);
      FUN_ram_02d11f94(uVar4,uVar2);
      uVar14 = FUN_ram_02d14fb0();
      FUN_ram_02e6aab0(0x2fe3b00,"DSP::%s:max:0x%06x:%06.2f(cache)\n",
                       (&PTR_s_dec1_ram_02ebcde8_ram_02ebce58)[(byte)*puVar6],puVar6[0x11],uVar14);
      uVar10 = puVar6[0x11];
      puVar8 = (&PTR_s_dec1_ram_02ebcde8_ram_02ebce58)[(byte)*puVar6];
      uVar4 = FUN_ram_02d12bec(puVar6[0x16]);
      uVar4 = FUN_ram_02e6cd8c(uVar4,7);
      FUN_ram_02d11f94(uVar4,uVar2);
      uVar14 = FUN_ram_02d14fb0();
      FUN_ram_02e6aab0(0x2fe3b00,"DSP::%s:max:0x%06x:%06.2f(dma bw)\n",puVar8,uVar10,uVar14);
      uVar4 = FUN_ram_02d12bec(puVar6[0x17]);
      FUN_ram_02d11f94(uVar4,uVar2);
      uVar14 = FUN_ram_02d14fb0();
      FUN_ram_02e6aab0(0x2fe3b00,"DSP::%s:max:0x%06x:%06.2f(cache bw)\n",
                       (&PTR_s_dec1_ram_02ebcde8_ram_02ebce58)[(byte)*puVar6],puVar6[0x11],uVar14);
      uVar10 = puVar6[0x18];
      puVar8 = (&PTR_s_dec1_ram_02ebcde8_ram_02ebce58)[(byte)*puVar6];
      uVar2 = FUN_ram_02d12bec(puVar6[0x1a]);
      uVar2 = FUN_ram_02e6cd8c(uVar2,7);
      FUN_ram_02d11f94(uVar2,uVar3);
      uVar14 = FUN_ram_02d14fb0();
      FUN_ram_02e6aab0(0x2fe3b00,"DSP::%s:mbw:0x%06x:%06.2f(dma)\n",puVar8,uVar10,uVar14);
      uVar2 = FUN_ram_02d12bec(puVar6[0x1d]);
      uVar10 = *puVar6;
      FUN_ram_02d11f94(uVar2,uVar1);
      uVar14 = FUN_ram_02d14fb0();
      FUN_ram_02e6aab0(0x2fe3b00,"DSP::%s:mbw:0x%06x:%06.2f(cache)\n",
                       (&PTR_s_dec1_ram_02ebcde8_ram_02ebce58)[(byte)uVar10],puVar6[0x1b],uVar14);
    }
    iVar13 = iVar13 + -1;
    puVar6 = puVar6 + 0x20;
  } while (iVar13 != 0);
  return;
}
