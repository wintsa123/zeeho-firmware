// 功能：实现 xmlShellCat：处理相关业务逻辑；调用 fputs、htmlDocDump、htmlNodeDumpFile、xmlDocDump、xmlElemDump，使用字符串 "NULL "，根据条件分支处理，读写参数对象字段。
// 名称：xmlShellCat
// 地址：0x57fec
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlShellCat(int param_1,undefined4 param_2,int param_3)

{
  FILE *__stream;
  int iVar1;

  if (param_1 != 0) {
    __stream = *(FILE **)(param_1 + 0x14);
    if (param_3 == 0) {
      fputs("NULL\n",__stream);
    }
    else {
      iVar1 = *(int *)(param_1 + 4);
      if (*(int *)(iVar1 + 4) == 0xd) {
        if (*(int *)(param_3 + 4) == 0xd) {
          htmlDocDump();
        }
        else {
          htmlNodeDumpFile(__stream,iVar1);
        }
      }
      else if (*(int *)(param_3 + 4) == 9) {
        xmlDocDump(__stream,param_3);
      }
      else {
        xmlElemDump(__stream,iVar1);
      }
      fputc(10,*(FILE **)(param_1 + 0x14));
    }
  }
  return 0;
}
