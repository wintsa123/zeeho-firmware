// 功能：实现 xmlIsXHTML：检查条件或比较数据并返回判断结果；调用 xmlStrEqual，使用字符串 "-//W3C//DTD XHTML 1.0 Strict//EN"，并访问全局量 LAB_000a2eae，根据条件分支处理。
// 名称：xmlIsXHTML
// 地址：0xa2e70
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

uint xmlIsXHTML(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if (param_1 == 0) {
    if (param_2 == 0) {
      return 0xffffffff;
    }
  }
  else if (param_2 == 0) goto LAB_000a2eae;
  iVar1 = xmlStrEqual(param_2,"-//W3C//DTD XHTML 1.0 Strict//EN",param_3,param_4,param_4);
  if (iVar1 != 0) {
    return 1;
  }
  iVar1 = xmlStrEqual(param_2,"-//W3C//DTD XHTML 1.0 Frameset//EN");
  if (iVar1 != 0) {
    return 1;
  }
  iVar1 = xmlStrEqual(param_2,"-//W3C//DTD XHTML 1.0 Transitional//EN");
  if (iVar1 != 0) {
    return 1;
  }
  if (param_1 == 0) {
    return 0;
  }
LAB_000a2eae:
  iVar1 = xmlStrEqual(param_1,"http://www.w3.org/TR/xhtml1/DTD/xhtml1-strict.dtd");
  if ((iVar1 == 0) &&
     (iVar1 = xmlStrEqual(param_1,"http://www.w3.org/TR/xhtml1/DTD/xhtml1-frameset.dtd"), iVar1 == 0
     )) {
    iVar1 = xmlStrEqual(param_1,"http://www.w3.org/TR/xhtml1/DTD/xhtml1-transitional.dtd");
    return (uint)(iVar1 != 0);
  }
  return 1;
}
