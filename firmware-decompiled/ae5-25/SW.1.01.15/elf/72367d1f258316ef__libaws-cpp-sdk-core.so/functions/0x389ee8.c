// 功能：功能未能确认；可见对 SealElementIfJustOpened、Putc 的调用。
// 名称：PushDeclaration
// 地址：0x389ee8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLPrinter::PushDeclaration(char const*) */

void __thiscall Aws::External::tinyxml2::XMLPrinter::PushDeclaration(XMLPrinter *this,char *param_1)

{
  SealElementIfJustOpened(this);
  if (((*(int *)(this + 0x48) < 0) && (this[0x3c] != (XMLPrinter)0x1)) &&
     (this[0x4d] != (XMLPrinter)0x1)) {
    Putc(this,'\n');
    (**(code **)(*(int *)this + 0x30))(this,*(undefined4 *)(this + 0x44));
  }
  this[0x3c] = (XMLPrinter)0x0;
  Write(this,"<?");
  Write(this,param_1);
  Write(this,"?>");
  return;
}
