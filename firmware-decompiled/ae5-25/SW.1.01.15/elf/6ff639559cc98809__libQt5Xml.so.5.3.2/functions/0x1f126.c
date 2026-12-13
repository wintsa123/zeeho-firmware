// 功能：功能未能确认；函数体调用了 FUN_00021d8c。
// 名称：clear
// 地址：0x1f126
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomNode::clear() */

void __thiscall QDomNode::clear(QDomNode *this)

{
  int iVar1;

  if (((*(int *)this != 0) && (iVar1 = FUN_00021d8c(*(int *)this + 4), iVar1 == 0)) &&
     (*(int **)this != (int *)0x0)) {
    (**(code **)(**(int **)this + 4))();
  }
  *(undefined4 *)this = 0;
  return;
}
