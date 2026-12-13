// 功能：通过表中偏移 0x58 处的函数指针转发调用。
// 名称：parse
// 地址：0x226c8
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlSimpleReader::parse(QXmlInputSource const*) */

void __thiscall QXmlSimpleReader::parse(QXmlSimpleReader *this,QXmlInputSource *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x000226ce. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)this + 0x58))(this,param_1,0);
  return;
}
