// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 png_malloc、FUN_42068abc、FUN_420684a8、FUN_420685a0、png_error，使用字符串 "Z_OK on Z_FINISH with output space"，并访问全局量 LAB_42068f42，根据条件分支处理。
// 名称：FUN_42068db0
// 地址：0x42068db0
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void FUN_42068db0(int param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;

  if (*(int *)(param_1 + 0x1c8) != 0x49444154) {
    if (*(int *)(param_1 + 0x204) == 0) {
      puVar4 = (undefined4 *)png_malloc(param_1,*(int *)(param_1 + 0x208) + 4);
      *(undefined4 **)(param_1 + 0x204) = puVar4;
      *puVar4 = 0;
    }
    else {
      FUN_42068abc(param_1,*(int *)(param_1 + 0x204));
    }
    uVar1 = FUN_420684a8(param_1);
    iVar2 = FUN_420685a0(param_1,0x49444154,uVar1);
    if (iVar2 != 0) {
LAB_42068f42:
                    /* WARNING: Subroutine does not return */
      png_error(param_1,*(undefined4 *)(param_1 + 0x1e4));
    }
    *(int *)(param_1 + 0x1d8) = *(int *)(param_1 + 0x204) + 4;
    *(undefined4 *)(param_1 + 0x1dc) = *(undefined4 *)(param_1 + 0x208);
  }
  *(undefined4 *)(param_1 + 0x1cc) = param_2;
LAB_42068e1c:
  do {
    *(int *)(param_1 + 0x1d0) = param_3;
    iVar2 = deflate(param_1 + 0x1cc,param_4);
    param_3 = *(int *)(param_1 + 0x1d0);
    *(undefined4 *)(param_1 + 0x1d0) = 0;
    if (*(int *)(param_1 + 0x1dc) == 0) {
      iVar5 = *(int *)(param_1 + 0x208);
      iVar6 = *(int *)(param_1 + 0x204) + 4;
      if (((-1 < *(int *)(param_1 + 0x1bc) << 0x1d) && (*(char *)(param_1 + 0x3c0) == '\0')) &&
         (uVar3 = FUN_420684a8(param_1), uVar3 < 0x4001)) {
        FUN_4206876c(iVar6,uVar3);
      }
      if (iVar5 != 0) {
        FUN_42068a74(param_1,0x49444154,iVar6);
      }
      *(int *)(param_1 + 0x1d8) = iVar6;
      *(int *)(param_1 + 0x1dc) = iVar5;
      *(uint *)(param_1 + 0x1bc) = *(uint *)(param_1 + 0x1bc) | 4;
      if (iVar2 == 0 && param_4 != 0) goto LAB_42068e1c;
    }
    if (iVar2 != 0) {
      if (iVar2 == 1 && param_4 == 4) {
        iVar5 = *(int *)(param_1 + 0x204) + 4;
        iVar2 = *(int *)(param_1 + 0x208) - *(int *)(param_1 + 0x1dc);
        if (((-1 < *(int *)(param_1 + 0x1bc) << 0x1d) && (*(char *)(param_1 + 0x3c0) == '\0')) &&
           (uVar3 = FUN_420684a8(param_1), uVar3 < 0x4001)) {
          FUN_4206876c(iVar5,uVar3);
        }
        if (iVar2 != 0) {
          FUN_42068a74(param_1,0x49444154,iVar5,iVar2);
        }
        *(undefined4 *)(param_1 + 0x1dc) = 0;
        *(undefined4 *)(param_1 + 0x1d8) = 0;
        *(uint *)(param_1 + 0x1bc) = *(uint *)(param_1 + 0x1bc) | 0xc;
        *(undefined4 *)(param_1 + 0x1c8) = 0;
        return;
      }
      FUN_420555e0(param_1,iVar2);
      goto LAB_42068f42;
    }
    if (param_3 == 0) {
      if (param_4 == 4) {
                    /* WARNING: Subroutine does not return */
        png_error(param_1,"Z_OK on Z_FINISH with output space");
      }
      return;
    }
  } while( true );
}
