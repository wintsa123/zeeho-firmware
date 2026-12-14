// 功能：实现 xmlShellBase：处理相关业务逻辑；调用 FUN_00063254、xmlNodeGetBase、fwrite、fprintf，使用字符串 "No base found !!! "，根据条件分支处理，读写参数对象字段。
// 名称：xmlShellBase
// 地址：0x64690
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlShellBase(int param_1,undefined4 param_2,int param_3)

{
  char *param2;

  if (param_1 != 0) {
    if (param_3 == 0) {
      FUN_00063254(param_1,0);
      return 0;
    }
    param2 = (char *)xmlNodeGetBase(*(undefined4 *)(param_3 + 0x20));
    if (param2 == (char *)0x0) {
      fwrite(" No base found !!!\n",1,0x13,*(FILE **)(param_1 + 0x14));
      return 0;
    }
    fprintf(*(FILE **)(param_1 + 0x14),"%s\n",param2);
    (*xmlFree)(param2);
  }
  return 0;
}
