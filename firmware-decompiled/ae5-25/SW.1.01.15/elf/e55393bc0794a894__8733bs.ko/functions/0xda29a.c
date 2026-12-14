// 功能：实现 phydm_noisy_detection：处理相关业务逻辑；调用 printk，使用字符串 "%s%sRTW: [PHYDM] [NoisyDetection] CCA_cnt=%d,…"，并访问全局量 LAB_000da2cc，根据条件分支处理。
// 名称：phydm_noisy_detection
// 地址：0xda29a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_noisy_detection(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  uVar2 = *(uint *)(param_1 + 0x6040);
  iVar5 = *(int *)(param_1 + 0x6024);
  if ((uint)(iVar5 * 0x10) < uVar2 * 0x10) {
    uVar1 = uVar2 * 0xf;
    iVar3 = 0xf;
    do {
      if (uVar1 <= (uint)(iVar5 << 4)) goto LAB_000da2cc;
      iVar3 = iVar3 + -1;
      uVar1 = uVar1 - uVar2;
    } while (iVar3 != -1);
    iVar3 = 0;
  }
  else {
    iVar3 = 0x10;
  }
LAB_000da2cc:
  iVar4 = iVar3 * 4 + (*(uint *)(param_1 + 0x12b8) >> 1);
  *(int *)(param_1 + 0x12b8) = iVar4;
  if (uVar2 < 300) {
    uVar1 = 0;
  }
  else {
    uVar1 = iVar4 + 3U >> 3;
  }
  *(bool *)(param_1 + 0x12b5) = 2 < uVar1;
  if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] [NoisyDetection] CCA_cnt=%d,FA_cnt=%d, noisy_dec_smooth=%d, score=%d, score_smooth=%d, noisy_dec=%d\n"
           ,&_LC0,&_LC0,uVar2,iVar5,iVar4,iVar3,uVar1,2 < uVar1);
  }
  return;
}
