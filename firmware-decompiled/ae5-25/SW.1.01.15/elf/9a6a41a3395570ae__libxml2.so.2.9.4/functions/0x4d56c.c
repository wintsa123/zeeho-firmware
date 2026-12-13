// 功能：功能未能确认；可见向文件流写入数据的操作。
// 名称：xmlBufferDump
// 地址：0x4d56c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

size_t xmlBufferDump(FILE *param_1,undefined4 *param_2)

{
  size_t sVar1;

  if ((param_2 == (undefined4 *)0x0) || ((void *)*param_2 == (void *)0x0)) {
    return 0;
  }
  if (param_1 == (FILE *)0x0) {
    sVar1 = param_2[1];
    param_1 = stdout;
  }
  else {
    sVar1 = param_2[1];
  }
  sVar1 = fwrite((void *)*param_2,1,sVar1,param_1);
  return sVar1;
}
