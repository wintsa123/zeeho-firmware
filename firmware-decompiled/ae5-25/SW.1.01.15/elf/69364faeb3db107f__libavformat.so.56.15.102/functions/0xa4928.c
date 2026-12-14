// 功能：实现 avformat_match_stream_specifier：中止执行流程或报告断言失败；调用 strtol、av_log、abort、strchr、av_strdup，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 LAB_000a497e，按多分支选择处理路径。
// 名称：avformat_match_stream_specifier
// 地址：0xa4928
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

uint avformat_match_stream_specifier(int param_1,int *param_2,byte *param_3)

{
  uint uVar1;
  long lVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  char *local_1c;

  uVar5 = (uint)*param_3;
  if (uVar5 - 0x30 < 10) {
    lVar2 = strtol((char *)param_3,(char **)0x0,0);
    return (uint)(*param_2 == lVar2);
  }
  uVar1 = uVar5 - 0x61 & 0xff;
  if (uVar1 < 0x16) {
    if ((int)((0x2c0009U >> uVar1) << 0x1f) < 0) {
      switch(*param_3) {
      case 0x61:
        iVar9 = 1;
        if (*(int *)(param_2[2] + 8) != 1) {
          return 0;
        }
        goto LAB_000a497e;
      default:
        av_log(0,0,"Assertion %s failed at %s:%d\n","0","libavformat/utils.c",0x1063);
                    /* WARNING: Subroutine does not return */
        abort();
      case 100:
        iVar9 = 2;
        break;
      case 0x73:
        iVar9 = 3;
        break;
      case 0x74:
        iVar9 = 4;
        break;
      case 0x76:
        iVar9 = 0;
      }
      if (*(int *)(param_2[2] + 8) != iVar9) {
        return 0;
      }
LAB_000a497e:
      if (param_3[1] != 0x3a) {
        return 1;
      }
      lVar2 = strtol((char *)(param_3 + 2),(char **)0x0,0);
      if (*(int *)(param_1 + 0x18) == 0) {
        return 0;
      }
      iVar8 = 0;
      piVar7 = (int *)(*(int *)(param_1 + 0x1c) + -4);
      while( true ) {
        piVar7 = piVar7 + 1;
        iVar4 = lVar2;
        if ((*(int *)(*(int *)(*piVar7 + 8) + 8) == iVar9) && (iVar4 = lVar2 + -1, lVar2 == 0))
        break;
        iVar8 = iVar8 + 1;
        lVar2 = iVar4;
        if (iVar8 == *(int *)(param_1 + 0x18)) {
          return 0;
        }
      }
      return (uint)(*param_2 == iVar8);
    }
    if (uVar5 == 0x70) {
      if (param_3[1] == 0x3a) {
        lVar2 = strtol((char *)(param_3 + 2),&local_1c,0);
        if (*(int *)(param_1 + 0x450) == 0) {
          return 0;
        }
        iVar9 = 0;
        puVar10 = (undefined4 *)(*(int *)(param_1 + 0x454) + -4);
        do {
          puVar10 = puVar10 + 1;
          piVar7 = (int *)*puVar10;
          if (*piVar7 == lVar2) {
            pcVar3 = local_1c + 1;
            if (*local_1c == ':') {
              local_1c = pcVar3;
              uVar5 = strtol(pcVar3,(char **)0x0,0);
              if ((int)uVar5 < 0) {
                return 0;
              }
              iVar9 = *(int *)(*(int *)(param_1 + 0x454) + iVar9 * 4);
              if (*(uint *)(iVar9 + 0x10) <= uVar5) {
                return 0;
              }
              if (*param_2 == *(int *)(*(int *)(iVar9 + 0xc) + uVar5 * 4)) {
                return 1;
              }
              return 0;
            }
            local_1c = pcVar3;
            if (piVar7[4] != 0) {
              iVar8 = 0;
              piVar6 = (int *)(piVar7[3] + -4);
              do {
                piVar6 = piVar6 + 1;
                if (*param_2 == *piVar6) {
                  return 1;
                }
                iVar8 = iVar8 + 1;
              } while (piVar7[4] != iVar8);
            }
          }
          iVar9 = iVar9 + 1;
          if (*(int *)(param_1 + 0x450) == iVar9) {
            return 0;
          }
        } while( true );
      }
      goto LAB_000a4a3a;
    }
LAB_000a49ce:
    if (uVar5 != 0x69) {
      if (uVar5 == 0x6d) {
        if (param_3[1] == 0x3a) {
          param_3 = param_3 + 2;
          pcVar3 = strchr((char *)param_3,0x3a);
          if (pcVar3 == (char *)0x0) {
            local_1c = (char *)av_strdup(param_3);
          }
          else {
            local_1c = (char *)av_strndup(param_3,(int)pcVar3 - (int)param_3);
          }
          if (local_1c == (char *)0x0) {
            return 0xfffffff4;
          }
          iVar9 = av_dict_get(param_2[0x16],local_1c,0);
          if (iVar9 == 0) {
            uVar5 = 0;
          }
          else if (pcVar3 == (char *)0x0) {
            uVar5 = 1;
          }
          else {
            iVar9 = strcmp(*(char **)(iVar9 + 4),pcVar3 + 1);
            uVar5 = (uint)(iVar9 == 0);
          }
          av_freep(&local_1c);
          return uVar5;
        }
      }
      else if (uVar5 == 0) {
        return 1;
      }
      goto LAB_000a4a3a;
    }
    if (param_3[1] != 0x3a) goto LAB_000a4a3a;
    iVar9 = 2;
  }
  else {
    if (uVar5 != 0x23) goto LAB_000a49ce;
    iVar9 = 1;
  }
  param_3 = param_3 + iVar9;
  lVar2 = strtol((char *)param_3,&local_1c,0);
  if (*local_1c == '\0') {
    return (uint)(param_2[1] == lVar2);
  }
LAB_000a4a3a:
  av_log(param_1,0x10,"Invalid stream specifier: %s.\n",param_3);
  return 0xffffffea;
}
