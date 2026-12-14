// 功能：实现 extractFont：查询、读取或获取所需数据；调用 QCss::ValueExtractor::extractFont，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：extractFont
// 地址：0x41b4af12
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCss::ValueExtractor::extractFont() */

void QCss::ValueExtractor::extractFont(void)

{
  ValueExtractor *in_r0;
  int local_c [2];

  if (*(int *)(in_r0 + 0x10) == 0) {
    local_c[0] = -0xff;
    extractFont(in_r0,(QFont *)(in_r0 + 4),local_c);
  }
  return;
}
