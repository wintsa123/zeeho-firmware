// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 png_chunk_error、FUN_0001f9ce、FUN_0001f890、FUN_0001f47c、FUN_0001f8ae，使用字符串 "missing IHDR"，并访问全局量 LAB_000200ba，根据条件分支处理。
// 名称：FUN_00020084
// 地址：0x20084
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_00020084(int param_1,int param_2,uint param_3)

{
  bool bVar1;
  int iVar2;
  void *__dest;
  int iVar3;
  void *__dest_00;
  char *pcVar4;
  undefined4 uVar5;
  uint __n;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint local_50c [2];
  int local_504;
  char acStack_500 [84];
  byte local_4ac;
  byte local_4ab;
  byte local_4aa;
  byte local_4a9;
  byte local_42c;
  byte local_42b;
  byte local_42a;
  byte local_429;
  undefined1 auStack_428 [1028];

  local_50c[0] = param_3;
  if (-1 < (int)(*(uint *)(param_1 + 0x1bc) << 0x1f)) {
                    /* WARNING: Subroutine does not return */
    png_chunk_error(param_1,"missing IHDR");
  }
  if ((*(uint *)(param_1 + 0x1bc) & 6) != 0) {
    FUN_0001f9ce(param_1,param_3);
    pcVar4 = "out of place";
    goto LAB_000200ba;
  }
  if (param_3 < 9) {
    FUN_0001f9ce(param_1,param_3);
    pcVar4 = "too short";
    goto LAB_000200ba;
  }
  if (*(short *)(param_1 + 0x46e) < 0) {
    FUN_0001f9ce(param_1,param_3);
    return;
  }
  if ((int)((uint)*(ushort *)(param_1 + 0x46e) << 0x1d) < 0) {
    pcVar4 = "too many profiles";
LAB_00020134:
    FUN_0001f9ce(param_1,local_50c[0]);
  }
  else {
    if (0x50 < param_3) {
      param_3 = 0x51;
    }
    FUN_0001f890(param_1,acStack_500,param_3);
    local_50c[0] = local_50c[0] - param_3;
    uVar7 = 0;
    pcVar4 = acStack_500;
    do {
      if ((*pcVar4 == '\0') || (uVar7 = uVar7 + 1, uVar7 == 0x50)) break;
      pcVar4 = pcVar4 + 1;
    } while (param_3 != uVar7);
    if (0x4e < uVar7 - 1) {
      pcVar4 = "bad keyword";
      goto LAB_00020134;
    }
    __n = uVar7 + 1;
    if ((param_3 <= __n) || (acStack_500[uVar7 + 1] != '\0')) {
      pcVar4 = "bad compression method";
      goto LAB_00020134;
    }
    if ((*(uint *)(param_1 + 0x1c0) & 0x100000) == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = 0xf;
    }
    iVar2 = FUN_0001f47c(param_1,0x69434350,uVar5);
    if (iVar2 != 0) {
      pcVar4 = *(char **)(param_1 + 0x1e4);
      goto LAB_00020134;
    }
    local_504 = 0x84;
    *(uint *)(param_1 + 0x1d0) = (param_3 - 2) - uVar7;
    *(char **)(param_1 + 0x1cc) = acStack_500 + uVar7 + 2;
    FUN_0001f8ae(param_1,auStack_428,local_50c,&local_4ac,&local_504,0);
    bVar1 = false;
    if (local_504 == 0) {
      iVar9 = param_1 + 0x424;
      iVar6 = (uint)local_4ab * 0x10000 + (uint)local_4ac * 0x1000000 + (uint)local_4a9 +
              (uint)local_4aa * 0x100;
      iVar2 = FUN_000154ea(param_1,iVar9,acStack_500,iVar6);
      if ((iVar2 == 0) ||
         (iVar2 = FUN_00015518(param_1,iVar9,acStack_500,iVar6,&local_4ac,
                               *(undefined1 *)(param_1 + 0x29f)), iVar2 == 0)) {
LAB_000201c6:
        pcVar4 = (char *)0x0;
      }
      else {
        __dest = (void *)FUN_0001f50c(param_1,iVar6,2);
        if (__dest == (void *)0x0) {
          pcVar4 = "out of memory";
        }
        else {
          memcpy(__dest,&local_4ac,0x84);
          iVar2 = (uint)local_42b * 0x10000 + (uint)local_42c * 0x1000000 + (uint)local_429 +
                  (uint)local_42a * 0x100;
          iVar8 = iVar2 * 0xc;
          local_504 = iVar8;
          FUN_0001f8ae(param_1,auStack_428,local_50c,(int)__dest + 0x84,&local_504,0);
          if (local_504 != 0) goto LAB_00020354;
          iVar3 = FUN_00015784(param_1,iVar9,acStack_500,iVar6,__dest);
          if (iVar3 == 0) goto LAB_000201c6;
          local_504 = iVar6 + -0x84 + iVar2 * -0xc;
          FUN_0001f8ae(param_1,auStack_428,local_50c,iVar8 + 0x84 + (int)__dest,&local_504,1);
          if ((local_50c[0] == 0) || (*(int *)(param_1 + 0x1c0) << 0xb < 0)) {
            if (local_504 == 0) {
              if (local_50c[0] != 0) {
                png_chunk_warning(param_1,"extra compressed data");
              }
              FUN_0001f9ce(param_1,local_50c[0]);
              FUN_00016900(param_1,iVar9,__dest,*(undefined4 *)(param_1 + 0x1fc));
              if (param_2 == 0) {
LAB_0002034c:
                *(undefined4 *)(param_1 + 0x1c8) = 0;
                return;
              }
              png_free_data(param_1,param_2,0x10,0);
              __dest_00 = (void *)FUN_0001828c(param_1,__n);
              *(void **)(param_2 + 0x74) = __dest_00;
              if (__dest_00 == (void *)0x0) {
                pcVar4 = "out of memory";
                *(ushort *)(param_1 + 0x46e) =
                     ~((ushort)~(ushort)(((uint)*(ushort *)(param_1 + 0x46e) << 0x11) >> 0x10) >> 1)
                ;
              }
              else {
                memcpy(__dest_00,acStack_500,__n);
                *(int *)(param_2 + 0x7c) = iVar6;
                pcVar4 = (char *)0x0;
                *(undefined4 *)(param_1 + 0x400) = 0;
                *(void **)(param_2 + 0x78) = __dest;
                *(uint *)(param_2 + 0xe8) = *(uint *)(param_2 + 0xe8) | 0x10;
                *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x1000;
              }
              FUN_000154c6(param_1,param_2);
              if (pcVar4 == (char *)0x0) goto LAB_0002034c;
              bVar1 = true;
            }
            else {
              pcVar4 = "truncated";
            }
          }
          else {
            pcVar4 = "extra compressed data";
          }
        }
      }
    }
    else {
LAB_00020354:
      pcVar4 = *(char **)(param_1 + 0x1e4);
    }
    *(undefined4 *)(param_1 + 0x1c8) = 0;
    if (!bVar1) goto LAB_00020134;
  }
  *(ushort *)(param_1 + 0x46e) =
       ~((ushort)~(ushort)(((uint)*(ushort *)(param_1 + 0x46e) << 0x11) >> 0x10) >> 1);
  FUN_000154c6(param_1,param_2);
  if (pcVar4 == (char *)0x0) {
    return;
  }
LAB_000200ba:
  png_chunk_benign_error(param_1,pcVar4);
  return;
}
