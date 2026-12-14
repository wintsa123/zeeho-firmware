// 功能：实现 png_set_keep_unknown_chunks：设置、写入或发送数据；调用 FUN_42057d44、png_malloc、memcpy、png_free，使用字符串 "png_set_keep_unknown_chunks: invalid keep"，并访问全局量 LAB_42065b7a，根据条件分支处理。
// 名称：png_set_keep_unknown_chunks
// 地址：0x42065a60
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void png_set_keep_unknown_chunks(int param_1,uint param_2,char *param_3,uint param_4)

{
  char *pcVar1;
  char *pcVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  uint uVar8;

  if (param_1 == 0) {
    return;
  }
  if (3 < param_2) {
    FUN_42057d44(param_1,"png_set_keep_unknown_chunks: invalid keep");
    return;
  }
  if (0 < (int)param_4) {
    pcVar1 = "png_set_keep_unknown_chunks: no chunk list";
    if (param_3 == (char *)0x0) goto LAB_42065b7a;
    pcVar1 = *(char **)(param_1 + 0x38c);
    if (pcVar1 != (char *)0x0) {
      iVar5 = *(int *)(param_1 + 0x388);
      goto LAB_42065a92;
    }
    if ((int)param_4 < 0x33333334) goto LAB_42065baa;
LAB_42065b74:
    pcVar1 = "png_set_keep_unknown_chunks: too many chunks";
LAB_42065b7a:
    FUN_42057d44(param_1,pcVar1);
    return;
  }
  *(uint *)(param_1 + 900) = param_2;
  if (param_4 == 0) {
    return;
  }
  pcVar1 = *(char **)(param_1 + 0x38c);
  if (pcVar1 == (char *)0x0) {
    param_4 = 0x12;
    param_3 = "bKGD";
LAB_42065baa:
    if (param_2 == 0) {
      pcVar4 = (char *)0x0;
      iVar6 = 0;
      pcVar7 = (char *)0x0;
    }
    else {
      pcVar7 = (char *)png_malloc(param_1,param_4 * 5);
LAB_42065b96:
      if (pcVar7 != (char *)0x0) {
        iVar5 = 0;
        pcVar1 = pcVar7;
        goto LAB_42065aa8;
      }
      pcVar4 = *(char **)(param_1 + 0x38c);
      iVar6 = 0;
    }
LAB_42065b3a:
    *(int *)(param_1 + 0x388) = iVar6;
    if (pcVar7 == pcVar4) {
      return;
    }
  }
  else {
    param_4 = 0x12;
    iVar5 = *(int *)(param_1 + 0x388);
    param_3 = "bKGD";
LAB_42065a92:
    if (0x33333333 < param_4 + iVar5) goto LAB_42065b74;
    if (param_2 == 0) {
      pcVar4 = pcVar1;
      if (iVar5 != 0) goto LAB_42065aa8;
    }
    else {
      pcVar7 = (char *)png_malloc(param_1,(param_4 + iVar5) * 5);
      if (iVar5 == 0) goto LAB_42065b96;
      memcpy(pcVar7,*(void **)(param_1 + 0x38c),iVar5 * 5);
      pcVar1 = pcVar7;
LAB_42065aa8:
      uVar8 = 0;
      do {
        if (iVar5 == 0) {
          pcVar7 = pcVar1;
        }
        else {
          pcVar4 = pcVar1;
          do {
            if ((((*pcVar4 == *param_3) && (pcVar4[1] == param_3[1])) && (pcVar4[2] == param_3[2]))
               && (pcVar4[3] == param_3[3])) {
              pcVar4[4] = (char)param_2;
              goto LAB_42065af6;
            }
            pcVar4 = pcVar4 + 5;
            pcVar7 = pcVar1 + iVar5 * 5;
          } while (pcVar1 + iVar5 * 5 != pcVar4);
        }
        if (param_2 != 0) {
          uVar3 = *(undefined4 *)param_3;
          iVar5 = iVar5 + 1;
          pcVar7[4] = (char)param_2;
          *(undefined4 *)pcVar7 = uVar3;
        }
LAB_42065af6:
        uVar8 = uVar8 + 1;
        param_3 = param_3 + 5;
      } while (uVar8 < param_4);
      if (iVar5 != 0) {
        iVar6 = 0;
        pcVar7 = pcVar1;
        pcVar4 = pcVar1;
        do {
          pcVar2 = pcVar7;
          if (pcVar4[4] != '\0') {
            iVar6 = iVar6 + 1;
            pcVar2 = pcVar7 + 5;
            if (pcVar7 != pcVar4) {
              *(undefined4 *)pcVar7 = *(undefined4 *)pcVar4;
              pcVar7[4] = pcVar4[4];
            }
          }
          pcVar4 = pcVar4 + 5;
          pcVar7 = pcVar2;
        } while (pcVar4 != pcVar1 + iVar5 * 5);
        if (iVar6 != 0) {
          pcVar4 = *(char **)(param_1 + 0x38c);
          pcVar7 = pcVar1;
          goto LAB_42065b3a;
        }
      }
      pcVar4 = pcVar1;
      if (*(char **)(param_1 + 0x38c) != pcVar1) {
        pcVar7 = (char *)0x0;
        png_free(param_1,pcVar1);
        iVar6 = 0;
        pcVar4 = *(char **)(param_1 + 0x38c);
        goto LAB_42065b3a;
      }
    }
    *(undefined4 *)(param_1 + 0x388) = 0;
    pcVar7 = (char *)0x0;
  }
  if (pcVar4 != (char *)0x0) {
    png_free(param_1);
  }
  *(char **)(param_1 + 0x38c) = pcVar7;
  return;
}
