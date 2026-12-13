// 功能：功能未能确认；检查 _DAT_ram_9c001784 与掩码 1 按位与的结果是否为零。
// 名称：FUN_ram_02e5cf44
// 地址：0x2e5cf44
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02e5cf44(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  int unaff_gp;
  undefined8 uVar5;
  undefined8 uVar6;

  iVar1 = FUN_ram_02d1a41a(*(undefined4 *)(unaff_gp + 0x1190));
  if (iVar1 != 0) {
    FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e7700c,"DSP_SendCmd");
    FUN_ram_02e6869e("dsp cmd mutex lock fail\n");
  }
  if ((_DAT_ram_9c001784 & 1) == 0) {
    if ((int)_DAT_ram_9c001880 < 0) {
      uVar4 = param_3 | param_2 << 0x10 | param_1 << 0x18;
      _DAT_ram_9c001784 = _DAT_ram_9c001784 | 1;
      _DAT_ram_9c001880 = uVar4;
      _DAT_ram_9c001884 = param_4;
      uVar5 = FUN_ram_02d1a7a0();
      while( true ) {
        if ((int)_DAT_ram_9c001880 < 0) {
          iVar1 = FUN_ram_02d1a55c(*(undefined4 *)(unaff_gp + 0x1190));
          if (iVar1 == 0) {
            return 0;
          }
          FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e7700c,"DSP_SendCmd");
          FUN_ram_02e6869e("dsp cmd mutex unlock fail\n");
          return 0;
        }
        uVar6 = FUN_ram_02d1a7a0();
        uVar3 = (uint)uVar6 - (int)uVar5;
        if (((int)((ulonglong)uVar6 >> 0x20) - (int)((ulonglong)uVar5 >> 0x20) !=
             (uint)((uint)uVar6 < uVar3)) || (999 < uVar3)) break;
        FUN_ram_02e5c192(1);
      }
      *(undefined2 *)(unaff_gp + 0x118e) = 1;
      iVar1 = FUN_ram_02d1a55c(*(undefined4 *)(unaff_gp + 0x1190));
      if (iVar1 != 0) {
        FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e7700c,"DSP_SendCmd");
        FUN_ram_02e6869e("dsp cmd mutex unlock fail\n");
      }
      FUN_ram_02e6869e("[%s]%s:%s:%4d:e:",&DAT_ram_02e7700c,"dsp_cmd.c","DSP_SendCmd",0x7f);
      FUN_ram_02e6869e("\n== DSP_SendCmd TimeOut== :: CommandPort = 0x%x\n",uVar4);
      return 0x10;
    }
    FUN_ram_02e6869e("[%s]%s:%s:%4d:e:",&DAT_ram_02e7700c,"dsp_cmd.c","DSP_SendCmd",0x5e);
    pcVar2 = "wait previous command done!\n";
  }
  else {
    FUN_ram_02e6869e("[%s]%s:%s:%4d:e:",&DAT_ram_02e7700c,"dsp_cmd.c","DSP_SendCmd",0x55);
    pcVar2 = "wait previous interrupt done!\n";
  }
  FUN_ram_02e6869e(pcVar2);
  iVar1 = FUN_ram_02d1a55c(*(undefined4 *)(unaff_gp + 0x1190));
  if (iVar1 != 0) {
    FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e7700c,"DSP_SendCmd");
    FUN_ram_02e6869e("dsp cmd mutex unlock fail\n");
  }
  return 0x10;
}
