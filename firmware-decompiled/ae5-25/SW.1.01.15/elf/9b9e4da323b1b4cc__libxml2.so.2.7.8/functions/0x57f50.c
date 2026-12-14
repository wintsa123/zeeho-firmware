// 功能：实现 xmlShellBase：处理相关业务逻辑；调用 xmlNodeGetBase、fprintf、fputs，使用字符串 "NULL "，根据条件分支处理，读写参数对象字段。
// 名称：xmlShellBase
// 地址：0x57f50
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlShellBase(int param_1,undefined4 param_2,int param_3)

{
  char *pcVar1;
  FILE *__stream;

  if (param_1 != 0) {
    if (param_3 == 0) {
      __stream = *(FILE **)(param_1 + 0x14);
      pcVar1 = "NULL\n";
    }
    else {
      pcVar1 = (char *)xmlNodeGetBase(*(undefined4 *)(param_3 + 0x20),param_3);
      if (pcVar1 != (char *)0x0) {
        fprintf(*(FILE **)(param_1 + 0x14),"%s\n",pcVar1);
        (*xmlFree)(pcVar1);
        return 0;
      }
      __stream = *(FILE **)(param_1 + 0x14);
      pcVar1 = " No base found !!!\n";
    }
    fputs(pcVar1,__stream);
  }
  return 0;
}
