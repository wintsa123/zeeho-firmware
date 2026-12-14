// 功能：若格式串无需格式化则返回常量字符串，否则 kvasprintf 分配格式化结果
// 名称：kvasprintf_const
// 地址：0xc0536fb4
// 组件：Linux
// 反编译器：Ghidra 12.2

void kvasprintf_const(undefined4 param_1,char *param_2,undefined4 *param_3)

{
  char *pcVar1;

  pcVar1 = strchr(param_2,0x25);
  if (pcVar1 == (char *)0x0) {
    kstrdup_const(param_2,param_1);
    return;
  }
  if (((*param_2 == '%') && (param_2[1] == 's')) && (param_2[2] == '\0')) {
    kstrdup_const(*param_3,param_1);
    return;
  }
  kvasprintf(param_1,param_2,param_3);
  return;
}
