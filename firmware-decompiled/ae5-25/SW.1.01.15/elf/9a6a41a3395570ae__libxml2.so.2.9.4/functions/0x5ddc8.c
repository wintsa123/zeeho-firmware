// 功能：实现 htmlNewDoc：初始化、分配或创建对象并建立所需关联；调用 htmlNewDocNoDtD，使用字符串 "http://www.w3.org/TR/REC-html40/loose.dtd"，根据条件分支处理。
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
