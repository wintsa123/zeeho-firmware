// 功能：实现 normalize：处理相关业务逻辑；调用 QDomNode::normalize，根据条件分支处理，返回处理结果。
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
