// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 memset、snprintf、av_strlcat、VectorSignedToFloat、av_strlcatf，使用字符串 "size: %dx%d "，并访问全局量 DAT_000b1968，根据条件分支处理。
// 名称：FUN_0005bd68
// 地址：0x5bd68
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_0005bd68(int *param_1)

{
  ulonglong uVar1;
  ulonglong uVar2;
  size_t sVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  uint *puVar10;
  void *__dest;
  uint *puVar11;
  int iVar12;
  uint in_fpscr;
  double dVar13;
  double dVar14;
  double dVar15;
  char local_130 [256];

  local_130[0] = '\0';
  local_130[1] = '\0';
  local_130[2] = '\0';
  local_130[3] = '\0';
  memset(local_130 + 4,0,0xfc);
  iVar5 = *param_1;
  if (*(int *)(iVar5 + 100) == 0x40) {
    puVar9 = *(uint **)(iVar5 + 0x60);
    if ((0 < *(int *)(iVar5 + 0x78)) && (0 < *(int *)(iVar5 + 0x7c))) {
      snprintf(local_130,0x100,"size: %dx%d\n",*(int *)(iVar5 + 0x78),*(int *)(iVar5 + 0x7c));
    }
    puVar11 = puVar9 + 0x10;
    av_strlcat(local_130,"palette: ",0x100);
    puVar10 = puVar9 + 0xf;
    do {
      uVar6 = *puVar9;
      dVar13 = (double)VectorSignedToFloat((uVar6 >> 8 & 0xff) - 0x10,(byte)(in_fpscr >> 0x16) & 3);
      dVar13 = dVar13 * 1.164;
      dVar14 = (double)VectorSignedToFloat((uVar6 >> 0x18) - 0x80,(byte)(in_fpscr >> 0x16) & 3);
      uVar1 = (ulonglong)(dVar13 + dVar14 * 2.018);
      uVar7 = (uint)uVar1;
      dVar15 = (double)VectorSignedToFloat((uVar6 >> 0x10 & 0xff) - 0x80,
                                           (byte)(in_fpscr >> 0x16) & 3);
      if ((uVar1 & 0xffffff00) != 0) {
        uVar7 = (int)-uVar7 >> 0x1f;
      }
      uVar1 = (ulonglong)((dVar13 - dVar15 * 0.813) - dVar14 * 0.391);
      uVar6 = (uint)uVar1;
      uVar2 = (ulonglong)(dVar13 + dVar15 * 1.596);
      uVar8 = (uint)uVar2;
      if ((uVar1 & 0xffffff00) != 0) {
        uVar6 = (int)-uVar6 >> 0x1f;
      }
      if ((uVar2 & 0xffffff00) != 0) {
        uVar8 = (int)-uVar8 >> 0x1f;
      }
      uVar7 = uVar7 & 0xff | (uVar6 & 0xff) << 8 | (uVar8 & 0xff) << 0x10;
      if (puVar9 == puVar10) {
        av_strlcatf(local_130,0x100,"%06x%s",uVar7,&DAT_000b1968);
        break;
      }
      puVar9 = puVar9 + 1;
      av_strlcatf(local_130,0x100,"%06x%s",uVar7,", ");
    } while (puVar9 != puVar11);
    uVar7 = av_strlcat(local_130,&DAT_000b5100,0x100);
    if (uVar7 < 0x100) {
      av_freep(*param_1 + 0x60);
      iVar5 = *param_1;
      *(undefined4 *)(iVar5 + 100) = 0;
      sVar3 = strlen(local_130);
      uVar4 = av_mallocz(sVar3 + 0x20);
      iVar12 = *param_1;
      *(undefined4 *)(iVar5 + 0x60) = uVar4;
      __dest = *(void **)(iVar12 + 0x60);
      if (__dest == (void *)0x0) {
        return 0xfffffff4;
      }
      sVar3 = strlen(local_130);
      *(size_t *)(iVar12 + 100) = sVar3;
      memcpy(__dest,local_130,sVar3);
      return 0;
    }
  }
  return 0;
}
