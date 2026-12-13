// 功能：功能未能确认；可见对 xmlNewComment 的调用。
// 名称：xmlNewDocComment
// 地址：0x49ac0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlNewDocComment(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = xmlNewComment(param_2);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x20) = param_1;
  }
  return;
}
