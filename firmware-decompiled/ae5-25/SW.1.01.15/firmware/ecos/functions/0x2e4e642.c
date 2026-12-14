// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02e5d838、FUN_ram_02d19e3c、FUN_ram_02d1adfc、FUN_ram_02e5cf44，使用字符串 "[%s]%s:w:"，并访问全局量 DAT_ram_02e77010，根据条件分支处理。
// 名称：FUN_ram_02e4e642
// 地址：0x2e4e642
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e4e642(uint *param_1)

{
  uint uVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int unaff_gp;

  uVar1 = param_1[3];
  *(uint *)(unaff_gp + 0x2088c) = uVar1;
  if (uVar1 != 0) {
    FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUD_SetSndEffect");
    FUN_ram_02e6869e("NOT SUPPORT XEffect\n");
    return 0xfffffff8;
  }
  if (*param_1 < 2) {
    iVar3 = FUN_ram_02e5d838(0xc);
    iVar4 = FUN_ram_02d19e3c(param_1[1]);
    uVar1 = iVar4 - iVar3;
    if ((int)uVar1 < 0) {
      FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUD_SetSndEffect");
      pcVar2 = "e:sndAddress should be below Dsp databank\n";
    }
    else {
      if ((int)uVar1 < 0x1000000) {
        if ((uVar1 & 0x7f) == 0) {
          FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_SetSndEffect");
          FUN_ram_02e6869e("ID:%d, address:0x%x, samples:%d\n",*param_1,uVar1 | 0x1000000,param_1[2]
                          );
          FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1088),0xffffffff);
          FUN_ram_02e5cf44(3,0,0,0);
          if ((*(uint *)(unaff_gp + 0x2086c) & 0x1f0103) != 0x1f0103) {
            *(uint *)(unaff_gp + 0x2086c) = *(uint *)(unaff_gp + 0x2086c) | 0x1f0103;
            FUN_ram_02e5cf44(1,0,0);
          }
          FUN_ram_02e5cf44(7,0,(short)*param_1,uVar1 | 0x1000000);
          FUN_ram_02e5cf44(7,1,(short)*param_1,param_1[2]);
          FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
          return 0;
        }
        FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUD_SetSndEffect");
        FUN_ram_02e6869e("SndAddress(offset) should be 128 bytes aligned\n");
        FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUD_SetSndEffect");
        pcVar2 = "SndAddress:0x%x\n";
        uVar1 = param_1[1];
        goto LAB_ram_02e4e77a;
      }
      FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUD_SetSndEffect");
      pcVar2 = "SndAddress(offset) should be no more than 16M bytes\n";
    }
    FUN_ram_02e6869e(pcVar2);
    FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUD_SetSndEffect");
    FUN_ram_02e6869e("SndAddress:0x%x,DatabankAddress:0x%x!\n",param_1[1],iVar3);
  }
  else {
    FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUD_SetSndEffect");
    pcVar2 = "Unsupported effect ID:%d\n";
    uVar1 = *param_1;
LAB_ram_02e4e77a:
    FUN_ram_02e6869e(pcVar2,uVar1);
  }
  return 0xfffffff8;
}
