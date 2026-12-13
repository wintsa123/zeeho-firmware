// 功能：功能未能确认；可见对 htmlNewDocNoDtD 的调用。
// 名称：htmlNewDoc
// 地址：0x5ddc8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void htmlNewDoc(int param_1,int param_2)

{
  if (param_2 == 0 && param_1 == 0) {
    htmlNewDocNoDtD("http://www.w3.org/TR/REC-html40/loose.dtd",
                    "-//W3C//DTD HTML 4.0 Transitional//EN");
    return;
  }
  htmlNewDocNoDtD();
  return;
}
