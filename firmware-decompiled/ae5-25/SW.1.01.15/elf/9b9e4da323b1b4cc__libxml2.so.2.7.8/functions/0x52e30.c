// 功能：功能未能确认；可见对 htmlNewDocNoDtD 的调用。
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
