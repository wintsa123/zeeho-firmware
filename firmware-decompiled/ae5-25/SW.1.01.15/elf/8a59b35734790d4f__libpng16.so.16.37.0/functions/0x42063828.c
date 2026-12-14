// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_420617cc、png_chunk_benign_error、png_chunk_error、FUN_420615c4、FUN_42061734，使用字符串 "no space in chunk cache"，并访问全局量 LAB_420638aa，根据条件分支处理。
// 名称：FUN_42063828
// 地址：0x42063828
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void FUN_42063828(int param_1,undefined4 param_2,uint param_3)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int local_48;
  undefined4 local_44;
  int local_40;
  int local_3c;
  undefined4 local_38;
  int iStack_34;
  int local_30;
  int local_2c;

  iVar4 = *(int *)(param_1 + 0x3cc);
  if (iVar4 != 0) {
    if (iVar4 == 1) {
      FUN_420617cc(param_1,param_3);
      return;
    }
    *(int *)(param_1 + 0x3cc) = iVar4 + -1;
    if (iVar4 + -1 == 1) {
      FUN_420617cc(param_1,param_3);
      png_chunk_benign_error(param_1,"no space in chunk cache");
      return;
    }
  }
  uVar5 = *(uint *)(param_1 + 0x1bc);
  if (-1 < (int)(uVar5 << 0x1f)) {
                    /* WARNING: Subroutine does not return */
    png_chunk_error(param_1,"missing IHDR");
  }
  if ((int)(uVar5 << 0x1d) < 0) {
    *(uint *)(param_1 + 0x1bc) = uVar5 | 8;
  }
  iVar4 = FUN_420615c4(param_1,param_3 + 1);
  if (iVar4 == 0) {
    FUN_420617cc(param_1,param_3);
    png_chunk_benign_error(param_1,"out of memory");
    return;
  }
  FUN_42061734(param_1,iVar4,param_3);
  iVar2 = FUN_420617cc(param_1,0);
  if (iVar2 != 0) {
    return;
  }
  if (param_3 == 0) {
    pcVar3 = "bad keyword";
  }
  else {
    pcVar3 = (char *)(iVar4 + -1);
    uVar5 = 0;
    while (pcVar3 = pcVar3 + 1, *pcVar3 != '\0') {
      uVar8 = uVar5 + 1;
      if (param_3 == uVar8) goto LAB_420638aa;
      uVar5 = uVar8;
    }
    uVar8 = uVar5;
    uVar5 = uVar5 - 1;
LAB_420638aa:
    if (uVar5 < 0x4f) {
      if (param_3 < uVar8 + 5) {
        pcVar3 = "truncated";
      }
      else {
        cVar1 = *(char *)(iVar4 + uVar8 + 1);
        if (cVar1 != '\0') {
          if (cVar1 != '\x01') {
            pcVar3 = "bad compression info";
            goto LAB_420638c8;
          }
          if (*(char *)(iVar4 + uVar8 + 2) != '\0') {
            pcVar3 = "bad compression info";
            goto LAB_420638c8;
          }
        }
        uVar6 = uVar8 + 3;
        local_48 = 0;
        uVar5 = uVar6;
        if (uVar6 < param_3) {
          pcVar3 = (char *)(uVar8 + 2 + iVar4);
          do {
            pcVar3 = pcVar3 + 1;
            if (*pcVar3 == '\0') break;
            uVar5 = uVar5 + 1;
          } while (uVar5 < param_3);
        }
        uVar7 = uVar5 + 1;
        uVar8 = uVar7;
        if (uVar7 < param_3) {
          pcVar3 = (char *)(uVar5 + iVar4);
          do {
            pcVar3 = pcVar3 + 1;
            if (*pcVar3 == '\0') break;
            uVar8 = uVar8 + 1;
          } while (uVar8 < param_3);
        }
        uVar8 = uVar8 + 1;
        if (cVar1 == '\0' && uVar8 <= param_3) {
          local_48 = param_3 - uVar8;
          local_3c = uVar8 + iVar4;
          local_44 = 1;
          *(undefined1 *)(iVar4 + param_3) = 0;
        }
        else {
          if (cVar1 == '\0' || param_3 <= uVar8) {
            pcVar3 = "truncated";
            goto LAB_420638c8;
          }
          local_48 = -1;
          iVar2 = FUN_42061aa8(param_1,param_3,uVar8,&local_48);
          if (iVar2 == 1) {
            iVar4 = *(int *)(param_1 + 0x3ec);
            local_44 = 2;
            local_3c = uVar8 + iVar4;
            *(undefined1 *)(local_3c + local_48) = 0;
          }
          else {
            pcVar3 = *(char **)(param_1 + 0x1e4);
            if (pcVar3 != (char *)0x0) goto LAB_420638c8;
            local_3c = uVar8 + iVar4;
            local_44 = 2;
            *(undefined1 *)(local_3c + local_48) = 0;
          }
        }
        local_30 = iVar4 + uVar6;
        local_2c = iVar4 + uVar7;
        local_38 = 0;
        iStack_34 = local_48;
        local_40 = iVar4;
        iVar4 = FUN_42065484(param_1,param_2,&local_44,1);
        if (iVar4 == 0) {
          return;
        }
        pcVar3 = "insufficient memory";
      }
    }
    else {
      pcVar3 = "bad keyword";
    }
  }
LAB_420638c8:
  png_chunk_benign_error(param_1,pcVar3);
  return;
}
