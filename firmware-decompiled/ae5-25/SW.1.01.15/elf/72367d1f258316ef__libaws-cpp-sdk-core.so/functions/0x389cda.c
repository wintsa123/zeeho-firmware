// 功能：封装尚打开的父标签，按 cdata 标志输出 <![CDATA[原文]]> 或经 PrintString 转义后的普通文本。
// 名称：PushText
// 地址：0x389cda
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLPrinter::PushText(char const*, bool) */

void __thiscall
Aws::External::tinyxml2::XMLPrinter::PushText(XMLPrinter *this,char *param_1,bool param_2)

{
  *(int *)(this + 0x48) = *(int *)(this + 0x44) + -1;
  SealElementIfJustOpened(this);
  if (param_2) {
    Write(this,"<![CDATA[");
    Write(this,param_1);
    Write(this,"]]>");
  }
  else {
    PrintString(this,param_1,true);
  }
  return;
}
