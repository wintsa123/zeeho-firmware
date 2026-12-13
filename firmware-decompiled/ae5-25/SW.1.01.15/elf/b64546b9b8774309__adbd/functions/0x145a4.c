// 功能：调用 fprintf 向文件流写入格式化内容。
// 名称：FUN_000145a4
// 地址：0x145a4
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_000145a4(undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_8;
  undefined4 uStack_4;

  uStack_8 = param_3;
  uStack_4 = param_4;
  fprintf(stderr,"%s:",param_1);
  vfprintf(stderr,param_2,&uStack_8);
                    /* WARNING: Subroutine does not return */
  abort();
}
