// 功能：u32 数组 debugfs 文件的 open 处理：按数组长度分配文本缓冲，用 snprintf 将各元素以空格分隔、末元素换行格式化为字符串，并设置 nonseekable_open。
// 名称：u32_array_open
// 地址：0xc04eddd0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 u32_array_open(int param_1,int param_2)

{
  char *param0;
  int iVar1;
  undefined4 uVar2;
  size_t param1;
  undefined4 *puVar3;
  int iVar4;
  uint *puVar5;

  puVar3 = *(undefined4 **)(param_1 + 0x120);
  param1 = puVar3[1] * 0xb;
  param0 = (char *)__kmalloc(param1 + 1,0x24000c0);
  if (param0 == (char *)0x0) {
    return 0xfffffff4;
  }
  *(char **)(param_2 + 0x78) = param0;
  param0[param1] = '\0';
  puVar5 = (uint *)*puVar3;
  iVar4 = puVar3[1] + -1;
  if (-1 < iVar4) {
    for (; iVar4 != 0; iVar4 = iVar4 + -1) {
      iVar1 = snprintf(param0,param1,"%u%c",*puVar5,' ');
      param0 = param0 + iVar1;
      param1 = param1 - iVar1;
      puVar5 = puVar5 + 1;
    }
    snprintf(param0,param1,"%u%c",*puVar5,'\n');
  }
  uVar2 = nonseekable_open(param_1,param_2);
  return uVar2;
}
