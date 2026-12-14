// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 fprintf、fwrite，使用字符串 "%lu"，并访问全局量 DAT_00014240，根据条件分支处理。
// 名称：FUN_00012118
// 地址：0x12118
// 组件：pngfix
// 反编译器：Ghidra 12.2

void FUN_00012118(ushort *param_1,int param_2,FILE *param_3)

{
  ushort *puVar1;
  int iVar2;

  if ((uint)(param_2 * 2) < 5) {
    if (param_2 < 1) {
      iVar2 = 0;
    }
    else {
      puVar1 = param_1 + param_2;
      iVar2 = 0;
      do {
        puVar1 = puVar1 + -1;
        iVar2 = (uint)*puVar1 + iVar2 * 0x10000;
      } while (puVar1 != param_1);
    }
    fprintf(param_3,"%lu",iVar2);
    return;
  }
  if (0 < param_2) {
    puVar1 = param_1 + param_2;
    while( true ) {
      puVar1 = puVar1 + -1;
      param_2 = param_2 + -1;
      if (*puVar1 != 0) break;
      if (param_2 == 0) {
        fwrite(&DAT_00014240,1,3,param_3);
        return;
      }
    }
    fprintf(param_3,"0x%x");
    if (param_2 != 0) {
      puVar1 = param_1 + param_2;
      do {
        puVar1 = puVar1 + -1;
        fprintf(param_3,"%.4x",(uint)*puVar1);
      } while (param_1 != puVar1);
    }
  }
  return;
}
