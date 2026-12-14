// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001f9ce、png_chunk_error、FUN_0001f50c、FUN_0001f890、FUN_0001f644，使用字符串 "no space in chunk cache"，并访问全局量 LAB_00021056，根据条件分支处理。
// 名称：FUN_00021020
// 地址：0x21020
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_00021020(int param_1,undefined4 param_2,uint param_3)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  int local_48;
  int local_44;
  int iStack_40;
  int local_3c;
  undefined4 uStack_38;
  int local_34;
  int local_30;
  int local_2c;

  iVar4 = *(int *)(param_1 + 0x3e0);
  if (iVar4 != 0) {
    if (iVar4 == 1) {
      FUN_0001f9ce(param_1,param_3);
      return;
    }
    *(int *)(param_1 + 0x3e0) = iVar4 + -1;
    if (iVar4 + -1 == 1) {
      FUN_0001f9ce(param_1,param_3);
      pcVar3 = "no space in chunk cache";
      goto LAB_00021056;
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
  iVar4 = FUN_0001f50c(param_1,param_3 + 1);
  if (iVar4 == 0) {
    FUN_0001f9ce(param_1,param_3);
    pcVar3 = "out of memory";
  }
  else {
    FUN_0001f890(param_1,iVar4,param_3);
    iVar2 = FUN_0001f9ce(param_1,0);
    uVar5 = 0;
    if (iVar2 != 0) {
      return;
    }
    for (; (uVar5 != param_3 && (*(char *)(iVar4 + uVar5) != '\0')); uVar5 = uVar5 + 1) {
    }
    if (uVar5 - 1 < 0x4f) {
      if (param_3 < uVar5 + 5) {
        pcVar3 = "truncated";
      }
      else {
        cVar1 = *(char *)(iVar4 + uVar5 + 1);
        if (cVar1 != '\0') {
          if (cVar1 != '\x01') {
            pcVar3 = "bad compression info";
            goto LAB_00021056;
          }
          if (*(char *)(iVar4 + uVar5 + 2) != '\0') {
            pcVar3 = "bad compression info";
            goto LAB_00021056;
          }
        }
        local_48 = 0;
        uVar7 = uVar5 + 3;
        do {
          bVar8 = param_3 <= uVar7;
          uVar7 = uVar7 + 1;
          if (bVar8) break;
        } while (*(char *)(iVar4 + -1 + uVar7) != '\0');
        uVar6 = uVar7;
        do {
          bVar8 = param_3 <= uVar6;
          uVar6 = uVar6 + 1;
          if (bVar8) break;
        } while (*(char *)(iVar4 + -1 + uVar6) != '\0');
        if (cVar1 == '\0') {
          if (param_3 < uVar6) {
            pcVar3 = "truncated";
            goto LAB_00021056;
          }
          local_48 = param_3 - uVar6;
        }
        else {
          if (param_3 <= uVar6) {
            pcVar3 = "truncated";
            goto LAB_00021056;
          }
          local_48 = -1;
          iVar2 = FUN_0001f644(param_1,param_3,uVar6,&local_48);
          if (iVar2 == 1) {
            iVar4 = *(int *)(param_1 + 0x400);
          }
          else {
            pcVar3 = *(char **)(param_1 + 0x1e4);
            if (pcVar3 != (char *)0x0) goto LAB_00021056;
          }
        }
        local_3c = iVar4 + uVar6;
        local_30 = uVar5 + 3 + iVar4;
        *(undefined1 *)(local_3c + local_48) = 0;
        local_44 = local_48;
        if (cVar1 != '\0') {
          local_44 = 1;
        }
        uStack_38 = 0;
        if (cVar1 == '\0') {
          local_44 = 2;
        }
        local_2c = iVar4 + uVar7;
        local_34 = local_48;
        iStack_40 = iVar4;
        iVar4 = FUN_0002286c(param_1,param_2,&local_44,1);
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
LAB_00021056:
  png_chunk_benign_error(param_1,pcVar3);
  return;
}
