// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 png_malloc、FUN_00025846、FUN_00025254、FUN_0002534a、deflate，使用字符串 "Z_OK on Z_FINISH with output space"，并访问全局量 LAB_00025b08，根据条件分支处理。
// 名称：FUN_00025ac4
// 地址：0x25ac4
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_00025ac4(int param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;

  if (*(int *)(param_1 + 0x1c8) != 0x49444154) {
    if (*(int *)(param_1 + 0x204) == 0) {
      puVar1 = (undefined4 *)png_malloc(param_1,*(int *)(param_1 + 0x208) + 4);
      *(undefined4 **)(param_1 + 0x204) = puVar1;
      *puVar1 = 0;
    }
    else {
      FUN_00025846(param_1,*(int *)(param_1 + 0x204),*(int *)(param_1 + 0x1c8),0x49444154,param_4);
    }
    uVar2 = FUN_00025254(param_1);
    iVar3 = FUN_0002534a(param_1,0x49444154,uVar2);
    if (iVar3 != 0) {
LAB_00025b08:
      pcVar5 = *(char **)(param_1 + 0x1e4);
      goto LAB_00025bae;
    }
    *(int *)(param_1 + 0x1d8) = *(int *)(param_1 + 0x204) + 4;
    *(undefined4 *)(param_1 + 0x1dc) = *(undefined4 *)(param_1 + 0x208);
  }
  *(undefined4 *)(param_1 + 0x1cc) = param_2;
LAB_00025b34:
  do {
    *(int *)(param_1 + 0x1d0) = param_3;
    iVar3 = deflate(param_1 + 0x1cc,param_4);
    param_3 = *(int *)(param_1 + 0x1d0);
    *(undefined4 *)(param_1 + 0x1d0) = 0;
    if (*(int *)(param_1 + 0x1dc) == 0) {
      uVar2 = *(undefined4 *)(param_1 + 0x208);
      iVar7 = *(int *)(param_1 + 0x204) + 4;
      if (((-1 < *(int *)(param_1 + 0x1bc) << 0x1d) && (*(char *)(param_1 + 0x3d4) == '\0')) &&
         (uVar4 = FUN_00025254(param_1), uVar4 < 0x4001)) {
        FUN_000254c8(iVar7,uVar4);
      }
      FUN_0002580a(param_1,0x49444154,iVar7,uVar2);
      *(int *)(param_1 + 0x1d8) = iVar7;
      *(undefined4 *)(param_1 + 0x1dc) = uVar2;
      *(uint *)(param_1 + 0x1bc) = *(uint *)(param_1 + 0x1bc) | 4;
      if (iVar3 != 0) {
LAB_00025bb8:
        if ((iVar3 == 1) && (param_4 == 4)) {
          iVar3 = *(int *)(param_1 + 0x1dc);
          iVar6 = *(int *)(param_1 + 0x208);
          iVar7 = *(int *)(param_1 + 0x204) + 4;
          if (((-1 < *(int *)(param_1 + 0x1bc) << 0x1d) && (*(char *)(param_1 + 0x3d4) == '\0')) &&
             (uVar4 = FUN_00025254(param_1), uVar4 < 0x4001)) {
            FUN_000254c8(iVar7,uVar4);
          }
          FUN_0002580a(param_1,0x49444154,iVar7,iVar6 - iVar3);
          *(undefined4 *)(param_1 + 0x1d8) = 0;
          *(undefined4 *)(param_1 + 0x1dc) = 0;
          *(undefined4 *)(param_1 + 0x1c8) = 0;
          *(uint *)(param_1 + 0x1bc) = *(uint *)(param_1 + 0x1bc) | 0xc;
          return;
        }
        FUN_000153f2(param_1,iVar3);
        goto LAB_00025b08;
      }
      if (param_4 != 0) goto LAB_00025b34;
    }
    else if (iVar3 != 0) goto LAB_00025bb8;
  } while (param_3 != 0);
  if (param_4 != 4) {
    return;
  }
  pcVar5 = "Z_OK on Z_FINISH with output space";
LAB_00025bae:
                    /* WARNING: Subroutine does not return */
  png_error(param_1,pcVar5);
}
