// 功能：功能未能确认；可见对 docHandle 的调用。
// 名称：begin
// 地址：0x41b28ab2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocument::begin() const */

void QTextDocument::begin(void)

{
  undefined4 *in_r0;
  undefined4 uVar1;
  QTextDocument *in_r1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar4 = *(int *)(in_r1 + 4);
  uVar1 = docHandle(in_r1);
  iVar3 = **(int **)(iVar4 + 0x9c);
  while ((iVar3 != 0 && (iVar2 = (*(int **)(iVar4 + 0x9c))[iVar3 * 0xf + 1], iVar2 != 0))) {
    iVar3 = iVar2;
  }
  *in_r0 = uVar1;
  in_r0[1] = iVar3;
  return;
}
