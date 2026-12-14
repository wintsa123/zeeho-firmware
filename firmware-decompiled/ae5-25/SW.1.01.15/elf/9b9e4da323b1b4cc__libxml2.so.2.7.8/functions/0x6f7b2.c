// 功能：实现 xmlStrcasestr：处理相关业务逻辑；调用 xmlStrlen、xmlStrncasecmp，操作全局量 DAT_000b3648，根据条件分支处理，包含循环遍历。
// 名称：xmlStrcasestr
// 地址：0x6f7b2
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

byte * xmlStrcasestr(byte *param_1,byte *param_2)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;

  if (param_1 != (byte *)0x0) {
    if (param_2 == (byte *)0x0) {
      param_1 = (byte *)0x0;
    }
    else {
      iVar2 = xmlStrlen(param_2);
      if (iVar2 != 0) {
        pbVar1 = param_1;
        do {
          param_1 = pbVar1;
          if (*param_1 == 0) {
            return (byte *)0x0;
          }
          pbVar1 = param_1 + 1;
        } while (((&DAT_000b3648)[*param_1] != (&DAT_000b3648)[*param_2]) ||
                (iVar3 = xmlStrncasecmp(param_1,param_2,iVar2), iVar3 != 0));
      }
    }
  }
  return param_1;
}
