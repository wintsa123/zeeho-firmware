// 功能：实现 xmlIsXHTML：检查条件或比较数据并返回判断结果；调用 xmlStrEqual，使用字符串 "-//W3C//DTD XHTML 1.0 Strict//EN"，根据条件分支处理，返回处理结果。
// 名称：xmlIsXHTML
// 地址：0xbfc08
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

uint xmlIsXHTML(uint param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;

  if ((param_1 | param_2) == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    if ((param_2 == 0) ||
       (((iVar2 = xmlStrEqual(param_2,"-//W3C//DTD XHTML 1.0 Strict//EN",param_3,param_1 | param_2,
                              param_4), iVar2 == 0 &&
         (iVar2 = xmlStrEqual(param_2,"-//W3C//DTD XHTML 1.0 Frameset//EN"), iVar2 == 0)) &&
        (iVar2 = xmlStrEqual(param_2,"-//W3C//DTD XHTML 1.0 Transitional//EN"), iVar2 == 0)))) {
      if (param_1 == 0) {
        return 0;
      }
      iVar2 = xmlStrEqual(param_1,"http://www.w3.org/TR/xhtml1/DTD/xhtml1-strict.dtd");
      if ((iVar2 == 0) &&
         (iVar2 = xmlStrEqual(param_1,"http://www.w3.org/TR/xhtml1/DTD/xhtml1-frameset.dtd"),
         iVar2 == 0)) {
        iVar2 = xmlStrEqual(param_1,"http://www.w3.org/TR/xhtml1/DTD/xhtml1-transitional.dtd");
        return (uint)(iVar2 != 0);
      }
    }
    uVar1 = 1;
  }
  return uVar1;
}
