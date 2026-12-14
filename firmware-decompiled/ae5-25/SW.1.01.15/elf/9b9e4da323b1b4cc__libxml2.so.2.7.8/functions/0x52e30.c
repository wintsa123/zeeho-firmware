// 功能：实现 htmlNewDoc：初始化、分配或创建对象并建立所需关联；调用 htmlNewDocNoDtD，使用字符串 "-//W3C//DTD HTML 4.0 Transitional//EN"，根据条件分支处理。
// 名称：htmlNewDoc
// 地址：0x52e30
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void htmlNewDoc(char *param_1,char *param_2)

{
  if ((param_1 == (char *)0x0) && (param_2 == (char *)0x0)) {
    param_2 = "-//W3C//DTD HTML 4.0 Transitional//EN";
    param_1 = "http://www.w3.org/TR/REC-html40/loose.dtd";
  }
  htmlNewDocNoDtD(param_1,param_2);
  return;
}
