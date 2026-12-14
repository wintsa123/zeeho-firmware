// 功能：实现 xmlNodeGetLang：查询、读取或获取所需数据；调用 xmlGetNsProp，使用字符串 "lang"，根据条件分支处理，包含循环遍历。
// 名称：xmlNodeGetLang
// 地址：0x4cb88
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlNodeGetLang(int param_1)

{
  int iVar1;

  if (param_1 == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 4) != 0x12) {
    do {
      iVar1 = xmlGetNsProp(param_1,"lang","http://www.w3.org/XML/1998/namespace");
      if (iVar1 != 0) {
        return iVar1;
      }
      param_1 = *(int *)(param_1 + 0x14);
    } while (param_1 != 0);
  }
  return 0;
}
