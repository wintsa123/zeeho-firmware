// 功能：实现 av_opt_get：查询、读取或获取所需数据；调用 av_opt_find2、snprintf、av_get_pix_fmt_name、FUN_0003e9f8、av_get_sample_fmt_name，使用字符串 "%f"，并访问全局量 LAB_0002652a，按多分支选择处理路径。
// 名称：av_opt_get
// 地址：0x2638c
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined4 av_opt_get(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined *puVar3;
  undefined1 *puVar4;
  uint uVar5;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  byte *pbVar6;
  byte *pbVar7;
  int iVar8;
  float fVar9;
  float *pfVar10;
  float fVar11;
  undefined8 uVar12;
  longlong lVar13;
  int param6;
  int local_9c;
  char local_98 [128];

  iVar1 = av_opt_find2(param_1,param_2,0,0,param_3);
  if ((iVar1 == 0) || (local_9c == 0)) {
    return 0xabafb008;
  }
  iVar8 = *(int *)(iVar1 + 8);
  if (iVar8 < 1) {
    if (*(int *)(iVar1 + 0xc) != 0x80) {
      return 0xabafb008;
    }
    uVar2 = 0;
LAB_0002652a:
    local_98[0] = '\0';
    uVar5 = snprintf(local_98,0x80,"%f",uVar2,*(undefined4 *)(iVar1 + 0x10),
                     *(undefined4 *)(iVar1 + 0x14));
    goto LAB_00026542;
  }
  local_98[0] = '\0';
  uVar5 = *(uint *)(iVar1 + 0xc);
  pfVar10 = (float *)(local_9c + iVar8);
  if (7 < uVar5) {
    if (uVar5 == 0x50464d54) {
      puVar3 = (undefined *)av_get_pix_fmt_name(*(undefined4 *)(local_9c + iVar8));
      if (puVar3 == (undefined *)0x0) {
        puVar3 = &DAT_00043c14;
      }
      uVar5 = snprintf(local_98,0x80,"%s",puVar3);
    }
    else {
      if (uVar5 < 0x50464d55) {
        uVar2 = 0x434f4c52;
        if (uVar5 == 0x434f4c52) {
          snprintf(local_98,0x80,"0x%02x%02x%02x%02x",(uint)*(byte *)(local_9c + iVar8),
                   (uint)*(byte *)((int)pfVar10 + 1),(uint)*(byte *)((int)pfVar10 + 2),
                   (uint)*(byte *)((int)pfVar10 + 3));
          goto LAB_00026420;
        }
        if (0x434f4c52 < uVar5) {
          if (uVar5 != 0x44555220) {
            return 0xffffffea;
          }
          fVar9 = *pfVar10;
          fVar11 = pfVar10[1];
          FUN_0003e9f8(fVar9,fVar11,1000000,0);
          param6 = extraout_r2;
          uVar12 = FUN_0003e9f8(fVar9,fVar11,1000000,0);
          FUN_0003e9f8((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0x3c,0);
          iVar8 = extraout_r2_00;
          uVar12 = FUN_0003e9f8(fVar9,fVar11,60000000,0);
          FUN_0003e9f8((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0x3c,0);
          iVar1 = extraout_r2_01;
          lVar13 = FUN_0003e9f8(fVar9,fVar11,3600000000,0);
          snprintf(local_98,0x80,"%lli:%02d:%02d.%06d",lVar13,iVar1,iVar8,param6);
          goto LAB_00026420;
        }
        if (uVar5 != 0x80) {
          if (uVar5 != 0x43484c41) {
            return 0xffffffea;
          }
          snprintf(local_98,0x80,"0x%llx",*(ulonglong *)pfVar10);
          goto LAB_00026420;
        }
        goto LAB_0002652a;
      }
      if (uVar5 == 0x53495a45) {
        snprintf(local_98,0x80,"%dx%d",*(int *)(local_9c + iVar8),(int)pfVar10[1]);
        goto LAB_00026420;
      }
      if (uVar5 == 0x56524154) goto switchD_000263ce_caseD_6;
      if (uVar5 != 0x53464d54) {
        return 0xffffffea;
      }
      puVar3 = (undefined *)av_get_sample_fmt_name(*(undefined4 *)(local_9c + iVar8));
      if (puVar3 == (undefined *)0x0) {
        puVar3 = &DAT_00043c14;
      }
      uVar5 = snprintf(local_98,0x80,"%s",puVar3);
    }
    goto LAB_00026542;
  }
  switch(uVar5) {
  case 1:
    snprintf(local_98,0x80,"%d",*(undefined4 *)(local_9c + iVar8));
    break;
  case 2:
    snprintf(local_98,0x80,"%lld",0,*pfVar10,pfVar10[1]);
    break;
  case 3:
    uVar5 = snprintf(local_98,0x80,"%f",0,*pfVar10,pfVar10[1]);
    goto LAB_00026542;
  case 4:
    uVar5 = snprintf(local_98,0x80,"%f",0,(double)*pfVar10);
LAB_00026542:
    if (0x7f < uVar5) {
      return 0xffffffea;
    }
    break;
  case 5:
    if (*(int *)(local_9c + iVar8) == 0) {
      uVar2 = av_strdup("");
      *param_4 = uVar2;
      return 0;
    }
    uVar2 = av_strdup(*(int *)(local_9c + iVar8));
    *param_4 = uVar2;
    return 0;
  case 6:
switchD_000263ce_caseD_6:
    snprintf(local_98,0x80,"%d/%d",*(int *)(local_9c + iVar8),(int)pfVar10[1]);
    break;
  case 7:
    fVar9 = pfVar10[1];
    lVar13 = (longlong)(int)fVar9 * 2 + 1;
    if ((int)((ulonglong)lVar13 >> 0x20) != 0 || 0x7fffffff < (uint)lVar13) {
      return 0xffffffea;
    }
    puVar4 = (undefined1 *)av_malloc((int)fVar9 * 2 + 1);
    *param_4 = puVar4;
    if (puVar4 == (undefined1 *)0x0) {
      return 0xfffffff4;
    }
    if (fVar9 == 0.0) {
      *puVar4 = 0;
      return 0;
    }
    pbVar6 = *(byte **)(local_9c + iVar8);
    if (0 < (int)fVar9) {
      iVar1 = 0;
      pbVar7 = pbVar6;
      while( true ) {
        snprintf(puVar4 + iVar1,3,"%02X",(uint)*pbVar7);
        iVar1 = iVar1 + 2;
        if (pbVar6 + (int)fVar9 == pbVar7 + 1) break;
        puVar4 = (undefined1 *)*param_4;
        pbVar7 = pbVar7 + 1;
      }
    }
    return 0;
  default:
    snprintf(local_98,0x80,"0x%08X",*(uint *)(local_9c + iVar8));
  }
LAB_00026420:
  uVar2 = av_strdup(local_98);
  *param_4 = uVar2;
  return 0;
}
