// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000350f0、memcpy、FUN_000350fc、FUN_00035148，操作全局量 DAT_00075870、LAB_0002b358_1，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002b3f8
// 地址：0x2b3f8
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0002b3f8(int *param_1,void *param_2,size_t param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;

  iVar3 = *param_1;
  uVar1 = param_4;
  if (iVar3 == 0) {
    iVar3 = (*DAT_00075870)(param_1[4] << 4);
    *param_1 = iVar3;
    if (iVar3 == 0) {
      return 0;
    }
    iVar2 = param_1[4];
    if (0 < iVar2) {
      iVar5 = 0;
      do {
        FUN_000350f0(iVar3 + iVar5 * 0x10,&LAB_0002b358_1);
        iVar2 = param_1[4];
        iVar5 = iVar5 + 1;
        iVar3 = *param_1;
      } while (iVar5 < iVar2);
    }
  }
  else {
    iVar2 = param_1[4];
  }
  iVar2 = (*(code *)param_1[1])(param_2,param_3,iVar2,(code *)param_1[1],uVar1);
  iVar5 = iVar3 + iVar2 * 0x10;
  piVar4 = *(int **)(iVar3 + iVar2 * 0x10);
  do {
    if (piVar4 == (int *)0x0) {
LAB_0002b452:
      iVar3 = (*DAT_00075870)(param_3 + 0x18);
      if (iVar3 == 0) {
        return 0;
      }
      memcpy((void *)(iVar3 + 0x14),param_2,param_3);
      uVar1 = *(undefined4 *)(iVar5 + 4);
      *(undefined4 *)(iVar3 + 0xc) = param_4;
      *(size_t *)(iVar3 + 0x10) = param_3;
      FUN_000350fc(iVar5,uVar1,iVar3,iVar3);
      param_1[5] = param_1[5] + 1;
      return param_4;
    }
    iVar3 = (*(code *)param_1[2])(*piVar4 + 0x14,*(undefined4 *)(*piVar4 + 0x10),param_2,param_3);
    if (iVar3 != 0) {
      FUN_00035148(iVar5,piVar4,param_1);
      param_1[5] = param_1[5] + -1;
      goto LAB_0002b452;
    }
    piVar4 = (int *)piVar4[2];
  } while( true );
}
