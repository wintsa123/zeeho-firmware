// 功能：调用 fprintf 向文件流写入格式化内容；调用 fwrite 向文件流写入数据。
// 名称：FUN_000124dc
// 地址：0x124dc
// 组件：xmlwf
// 反编译器：Ghidra 12.2

void FUN_000124dc(undefined4 *param_1,char *param_2)

{
  FILE *param0;

  param0 = (FILE *)*param_1;
  fprintf(param0,"<endtag name=\"%s\"",param_2);
  FUN_00012138(param_1);
  fwrite("/>\n",1,3,param0);
  return;
}
