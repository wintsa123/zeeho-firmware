// 功能：功能未能确认；可见函数指针操作。
// 名称：normalize
// 地址：0x1c6b2
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomNode::normalize() */

void __thiscall QDomNode::normalize(QDomNode *this)

{
  if (*(int **)this == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001c6ba. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)this + 0x24))();
  return;
}
