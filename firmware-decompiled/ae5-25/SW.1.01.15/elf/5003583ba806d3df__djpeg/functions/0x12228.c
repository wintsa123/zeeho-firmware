// 功能：内部函数：作为内部辅助例程执行数据处理；调用 getc、__ctype_b_loc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00012228
// 地址：0x12228
// 组件：djpeg
// 反编译器：Ghidra 12.2

uint FUN_00012228(FILE *param_1,int *param_2,int *param_3)

{
  ushort uVar1;
  ushort **ppuVar2;
  int iVar3;
  int iVar4;

  do {
    iVar3 = getc(param_1);
    if (iVar3 == 0x23) {
      do {
        iVar3 = getc(param_1);
      } while (iVar3 != 10 && iVar3 != -1);
    }
    if (iVar3 == -1) {
      *param_3 = -1;
      return 0;
    }
    ppuVar2 = __ctype_b_loc();
    uVar1 = (*ppuVar2)[iVar3];
  } while ((int)((uint)uVar1 << 0x12) < 0);
  if ((uVar1 & 0x800) == 0) {
    *param_3 = iVar3;
    return uVar1 & 0x800;
  }
  iVar3 = iVar3 + -0x30;
  do {
    iVar4 = getc(param_1);
    if (iVar4 == 0x23) {
      do {
        iVar4 = getc(param_1);
        if (iVar4 == 10 || iVar4 == -1) break;
        iVar4 = getc(param_1);
      } while (iVar4 != 10 && iVar4 != -1);
    }
    if ((iVar4 == -1) || (-1 < (int)((uint)(*ppuVar2)[iVar4] << 0x14))) {
      *param_2 = iVar3;
      *param_3 = iVar4;
      return 1;
    }
    iVar3 = iVar3 * 10 + iVar4 + -0x30;
  } while( true );
}
