// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __ctype_b_loc、ungetc、getc，操作全局量 LAB_0001232a、LAB_00012334，根据条件分支处理，包含循环遍历。
// 名称：FUN_000122d4
// 地址：0x122d4
// 组件：djpeg
// 反编译器：Ghidra 12.2

undefined4 FUN_000122d4(FILE *param_1,int *param_2)

{
  ushort **ppuVar1;
  int iVar2;
  uint uVar3;

  ppuVar1 = __ctype_b_loc();
  iVar2 = *param_2;
  do {
    if (iVar2 == -1) {
      if ((int)((uint)(*ppuVar1)[-1] << 0x14) < 0) {
LAB_0001232a:
        iVar2 = ungetc(iVar2,param_1);
        if (iVar2 == -1) {
          return 0;
        }
LAB_00012334:
        *param_2 = 0x20;
      }
      else {
LAB_00012324:
        *param_2 = iVar2;
      }
      return 1;
    }
    uVar3 = (uint)(*ppuVar1)[iVar2];
    if (-1 < (int)(uVar3 << 0x12)) {
      if ((int)(uVar3 << 0x14) < 0) goto LAB_0001232a;
      if (iVar2 == 0x3b) goto LAB_00012324;
      if (iVar2 == 0x3a) {
        *param_2 = 0x3a;
        return 1;
      }
      goto LAB_00012334;
    }
    iVar2 = getc(param_1);
    if (iVar2 == 0x23) {
      do {
        iVar2 = getc(param_1);
        if (iVar2 == 10 || iVar2 == -1) break;
        iVar2 = getc(param_1);
      } while (iVar2 != 10 && iVar2 != -1);
    }
  } while( true );
}
