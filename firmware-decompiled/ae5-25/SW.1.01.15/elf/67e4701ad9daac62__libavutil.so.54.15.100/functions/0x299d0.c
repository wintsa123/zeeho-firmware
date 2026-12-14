// 功能：实现 av_parse_color：解析输入并执行相应处理流程；调用 strlen、av_strlcpy、strchr、av_strcasecmp、av_get_random_seed，使用字符串 "random"，并访问全局量 DAT_00057ec8，根据条件分支处理。
// 名称：av_parse_color
// 地址：0x299d0
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined4 av_parse_color(undefined2 *param_1,char *param_2,size_t param_3,undefined4 param_4)

{
  undefined1 uVar1;
  char *pcVar2;
  size_t sVar3;
  int iVar4;
  undefined4 uVar5;
  ulong uVar6;
  size_t sVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint in_fpscr;
  double dVar12;
  char *local_b0;
  char *local_ac;
  char acStack_a8 [132];

  if (*param_2 == '#') {
    iVar9 = 1;
    pcVar2 = param_2 + 1;
  }
  else if ((*param_2 == '0') && (param_2[1] == 'x')) {
    iVar9 = 2;
    pcVar2 = param_2 + 2;
  }
  else {
    iVar9 = 0;
    pcVar2 = param_2;
  }
  if ((int)param_3 < 0) {
    param_3 = strlen(param_2);
  }
  uVar8 = (param_3 - iVar9) + 1;
  if (0x7f < uVar8) {
    uVar8 = 0x80;
  }
  av_strlcpy(acStack_a8,pcVar2,uVar8);
  pcVar2 = strchr(acStack_a8,0x40);
  if (pcVar2 == (char *)0x0) {
    local_b0 = (char *)0x0;
  }
  else {
    local_b0 = pcVar2 + 1;
    *pcVar2 = '\0';
  }
  sVar3 = strlen(acStack_a8);
  *(undefined1 *)((int)param_1 + 3) = 0xff;
  iVar4 = av_strcasecmp(acStack_a8,"random");
  if ((iVar4 == 0) || (iVar4 = av_strcasecmp(acStack_a8,"bikeshed"), iVar4 == 0)) {
    uVar5 = av_get_random_seed();
    *(char *)((int)param_1 + 3) = (char)uVar5;
    *(char *)param_1 = (char)((uint)uVar5 >> 0x18);
    *(char *)((int)param_1 + 1) = (char)((uint)uVar5 >> 0x10);
    *(char *)(param_1 + 1) = (char)((uint)uVar5 >> 8);
  }
  else {
    if ((iVar9 == 0) && (sVar7 = strspn(acStack_a8,"0123456789ABCDEFabcdef"), sVar3 != sVar7)) {
      uVar11 = 0x8c;
      uVar8 = 0;
      do {
        uVar10 = uVar8 + uVar11 >> 1;
        iVar9 = av_strcasecmp(acStack_a8,*(undefined4 *)(&DAT_00057ec8 + uVar10 * 8));
        if (iVar9 < 0) {
          uVar11 = uVar10;
        }
        else {
          if (iVar9 == 0) {
            uVar1 = (&UNK_00057ece)[uVar10 * 8];
            *param_1 = *(undefined2 *)(&UNK_00057ecc + uVar10 * 8);
            *(undefined1 *)(param_1 + 1) = uVar1;
            goto LAB_00029a6a;
          }
          uVar8 = uVar10 + 1;
        }
        if (uVar11 <= uVar8) {
          av_log(param_4,0x10,"Cannot find color \'%s\'\n",acStack_a8);
          return 0xffffffea;
        }
      } while( true );
    }
    uVar6 = strtoul(acStack_a8,&local_ac,0x10);
    if ((*local_ac != '\0') || ((sVar3 - 6 & 0xfffffffd) != 0)) {
      av_log(param_4,0x10,"Invalid 0xRRGGBB[AA] color string: \'%s\'\n",acStack_a8);
      return 0xffffffea;
    }
    if (sVar3 == 8) {
      *(char *)((int)param_1 + 3) = (char)uVar6;
      uVar6 = uVar6 >> 8;
    }
    *(char *)(param_1 + 1) = (char)uVar6;
    *(char *)param_1 = (char)(uVar6 >> 0x10);
    *(char *)((int)param_1 + 1) = (char)(uVar6 >> 8);
  }
LAB_00029a6a:
  pcVar2 = local_b0;
  uVar5 = 0;
  if (local_b0 != (char *)0x0) {
    if ((*local_b0 == '0') && (local_b0[1] == 'x')) {
      uVar6 = strtoul(local_b0,&local_b0,0x10);
      dVar12 = (double)VectorUnsignedToFloat(uVar6,(byte)(in_fpscr >> 0x16) & 3);
    }
    else {
      dVar12 = strtod(local_b0,&local_b0);
      if ((dVar12 < 0.0) || (1.0 < dVar12)) {
        dVar12 = 256.0;
      }
      else {
        dVar12 = dVar12 * 255.0;
      }
    }
    if ((((pcVar2 == local_b0) || (*local_b0 != '\0')) || (255.0 < dVar12)) || (dVar12 < 0.0)) {
      av_log(param_4,0x10,"Invalid alpha value specifier \'%s\' in \'%s\'\n",pcVar2,param_2);
      uVar5 = 0xffffffea;
    }
    else {
      *(char *)((int)param_1 + 3) = (0.0 < dVar12) * (char)(longlong)dVar12;
      uVar5 = 0;
    }
  }
  return uVar5;
}
