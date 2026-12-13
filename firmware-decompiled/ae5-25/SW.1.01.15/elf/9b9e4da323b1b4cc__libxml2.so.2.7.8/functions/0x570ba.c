// 功能：功能未能确认；可见对 fputs、fputc 的调用。
// 名称：FUN_000570ba
// 地址：0x570ba
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_000570ba(undefined4 *param_1,int param_2)

{
  FUN_0005692c();
  if (param_2 != 0) {
    if (param_1[0x1f] == 0) {
      fputs("ATTRIBUTE ",(FILE *)*param_1);
      FUN_0005694e(param_1,*(undefined4 *)(param_2 + 8));
      fputc(10,(FILE *)*param_1);
      if (*(int *)(param_2 + 0xc) != 0) {
        param_1[0x1b] = param_1[0x1b] + 1;
        FUN_000570a4(param_1);
        param_1[0x1b] = param_1[0x1b] + -1;
      }
    }
    if (*(int *)(param_2 + 8) == 0) {
      FUN_000567e8(param_1,0x1397,"Attribute has no name");
    }
    FUN_00056c80(param_1,param_2);
    return;
  }
  if (param_1[0x1f] == 0) {
    fputs("Attr is NULL",(FILE *)*param_1);
    return;
  }
  return;
}
