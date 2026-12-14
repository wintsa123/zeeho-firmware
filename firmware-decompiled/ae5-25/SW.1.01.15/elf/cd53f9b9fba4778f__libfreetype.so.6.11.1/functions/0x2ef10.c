// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002eed8，操作全局量 DAT_000515fc，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002ef10
// 地址：0x2ef10
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_0002ef10(int *param_1,int *param_2,uint param_3,undefined4 *param_4)

{
  short *psVar1;
  int iVar2;
  int iVar3;
  int local_18;
  int iStack_14;

  *param_4 = 0;
  param_4[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_4[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_4[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar2 = *(int *)(*param_2 + 0x488);
  iVar3 = *(int *)(*param_2 + 0xc);
  if ((param_3 < 0x100 && iVar2 != 0) && (iVar3 != 0)) {
    psVar1 = (short *)(iVar2 + -2);
    iVar2 = 0;
    do {
      psVar1 = psVar1 + 1;
      if (*psVar1 == *(short *)(&DAT_000515fc + param_3 * 2)) {
        iVar2 = FUN_0002eed8(*(undefined4 *)(*param_1 + 0x80),*param_1 + 0x290,iVar2,&local_18,
                             &iStack_14);
        if (iVar2 == 0) {
          param_4[1] = local_18;
          param_4[2] = iStack_14 + local_18;
          param_4[3] = local_18;
        }
        return iVar2;
      }
      iVar2 = iVar2 + 1;
    } while (iVar3 != iVar2);
  }
  return 0x12;
}
