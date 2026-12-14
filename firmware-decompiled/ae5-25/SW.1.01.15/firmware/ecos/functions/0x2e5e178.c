// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、zero、FUN_ram_02d10b6c、FUN_ram_02e5d548，使用字符串 "[%s]%s:%s:%4d:e:"，并访问全局量 DAT_ram_02e7700c，按多分支选择处理路径。
// 名称：FUN_ram_02e5e178
// 地址：0x2e5e178
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e5e178(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int unaff_gp;

  if (5 < param_1 - 1U) {
    FUN_ram_02e6869e("[%s]%s:%s:%4d:e:",&DAT_ram_02e7700c,"dsp_mem.c","DSP_WriteCodecParams",0x50c);
    FUN_ram_02e6869e("wrong media id:%d\n",param_1);
    return 7;
  }
  iVar3 = *(int *)(unaff_gp + 0x1270);
  switch(param_1) {
  case 1:
    iVar3 = iVar3 + 0xa0;
    break;
  case 2:
    iVar3 = iVar3 + 0xc0;
    break;
  case 3:
    iVar3 = iVar3 + 0x100;
    break;
  case 4:
    iVar3 = iVar3 + 0xe0;
    break;
  case 5:
    iVar3 = iVar3 + 0x80;
    break;
  case 6:
    iVar3 = iVar3 + 0x120;
  }
  iVar2 = 0;
  if (param_2 == 0) {
    FUN_ram_02e6869e("[%s]%s:%s:%4d:e:",&DAT_ram_02e7700c,"dsp_mem.c","DSP_WriteCodecParams",0x512);
    FUN_ram_02e6869e("Reset codec parameters to zero (no codec)!\n");
    FUN_ram_02d10b6c(iVar3,0,0x60);
    return 6;
  }
  do {
    uVar1 = *(ushort *)(param_2 + iVar2 * 2);
    *(ushort *)(iVar3 + iVar2 * 2) = uVar1 << 8 | uVar1 >> 8;
    iVar2 = iVar2 + 1;
  } while (iVar2 != 0x10);
  FUN_ram_02e5d548();
  return 0;
}
