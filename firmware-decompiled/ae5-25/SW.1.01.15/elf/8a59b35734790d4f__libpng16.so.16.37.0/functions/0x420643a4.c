// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_420617cc、FUN_42063c38、FUN_420615c4、FUN_42061734、FUN_420618f8，使用字符串 "Extra compressed data"，并访问全局量 LAB_4206441c，根据条件分支处理。
// 名称：FUN_420643a4
// 地址：0x420643a4
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void FUN_420643a4(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  undefined1 auStack_420 [1024];

  if (param_2 == 0) {
    param_3 = 0;
  }
  *(int *)(param_1 + 0x1d8) = param_2;
  *(undefined4 *)(param_1 + 0x1dc) = 0;
  while( true ) {
    if (*(int *)(param_1 + 0x1d0) == 0) {
      uVar3 = *(uint *)(param_1 + 0x27c);
      while (uVar3 == 0) {
        FUN_420617cc(param_1);
        uVar3 = FUN_42063c38(param_1);
        *(uint *)(param_1 + 0x27c) = uVar3;
        if (*(int *)(param_1 + 0x264) != 0x49444154) goto LAB_4206441c;
      }
      uVar6 = *(uint *)(param_1 + 0x3f4);
      if (uVar3 <= *(uint *)(param_1 + 0x3f4)) {
        uVar6 = uVar3;
      }
      uVar2 = FUN_420615c4(param_1,uVar6,0);
      FUN_42061734(param_1,uVar2,uVar6);
      *(undefined4 *)(param_1 + 0x1cc) = uVar2;
      *(uint *)(param_1 + 0x1d0) = uVar6;
      *(uint *)(param_1 + 0x27c) = *(int *)(param_1 + 0x27c) - uVar6;
    }
    if (param_2 == 0) {
      *(undefined1 **)(param_1 + 0x1d8) = auStack_420;
      *(undefined4 *)(param_1 + 0x1dc) = 0x400;
      iVar1 = FUN_420618f8(param_1,0);
      iVar5 = *(int *)(param_1 + 0x1dc);
      *(undefined4 *)(param_1 + 0x1dc) = 0;
      param_3 = param_3 + (0x400 - iVar5);
    }
    else {
      *(int *)(param_1 + 0x1dc) = param_3;
      iVar1 = FUN_420618f8(param_1,0);
      param_3 = *(int *)(param_1 + 0x1dc);
      *(undefined4 *)(param_1 + 0x1dc) = 0;
    }
    if (iVar1 == 1) break;
    if (iVar1 != 0) {
      FUN_420555e0(param_1,iVar1);
      pcVar4 = *(char **)(param_1 + 0x1e4);
      if (param_2 != 0) {
                    /* WARNING: Subroutine does not return */
        png_chunk_error();
      }
      goto LAB_42064484;
    }
    if (param_3 == 0) {
      return;
    }
  }
  *(undefined4 *)(param_1 + 0x1d8) = 0;
  *(uint *)(param_1 + 0x1bc) = *(uint *)(param_1 + 0x1bc) | 8;
  *(uint *)(param_1 + 0x1c0) = *(uint *)(param_1 + 0x1c0) | 8;
  if ((*(int *)(param_1 + 0x1d0) != 0) || (*(int *)(param_1 + 0x27c) != 0)) {
    png_chunk_benign_error(param_1,"Extra compressed data");
  }
  if (param_3 == 0) {
    return;
  }
  if (param_2 != 0) {
LAB_4206441c:
                    /* WARNING: Subroutine does not return */
    png_error(param_1,"Not enough image data");
  }
  pcVar4 = "Too much image data";
LAB_42064484:
  png_chunk_benign_error(param_1,pcVar4);
  return;
}
