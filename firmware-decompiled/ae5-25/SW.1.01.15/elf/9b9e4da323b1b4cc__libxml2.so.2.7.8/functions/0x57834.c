// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00056830、fputs、FUN_0005694e、fputc、FUN_00056ac0，使用字符串 "name="，根据条件分支处理，包含循环遍历。
// 名称：FUN_00057834
// 地址：0x57834
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_00057834(undefined4 *param_1,int param_2)

{
  int *piVar1;

  FUN_00056830();
  if (param_1[0x1f] == 0) {
    if (*(int *)(param_2 + 8) != 0) {
      fputs("name=",(FILE *)*param_1);
      FUN_0005694e(param_1,*(undefined4 *)(param_2 + 8));
      fputc(10,(FILE *)*param_1);
    }
    if (*(int *)(param_2 + 0x38) != 0) {
      fputs("version=",(FILE *)*param_1);
      FUN_0005694e(param_1,*(undefined4 *)(param_2 + 0x38));
      fputc(10,(FILE *)*param_1);
    }
    if (*(int *)(param_2 + 0x3c) != 0) {
      fputs("encoding=",(FILE *)*param_1);
      FUN_0005694e(param_1,*(undefined4 *)(param_2 + 0x3c));
      fputc(10,(FILE *)*param_1);
    }
    if (*(int *)(param_2 + 0x48) != 0) {
      fputs("URL=",(FILE *)*param_1);
      FUN_0005694e(param_1,*(undefined4 *)(param_2 + 0x48));
      fputc(10,(FILE *)*param_1);
    }
    if (*(int *)(param_2 + 0x28) != 0) {
      fputs("standalone=true\n",(FILE *)*param_1);
    }
  }
  for (piVar1 = *(int **)(param_2 + 0x34); piVar1 != (int *)0x0; piVar1 = (int *)*piVar1) {
    FUN_00056ac0(param_1,piVar1);
  }
  return;
}
