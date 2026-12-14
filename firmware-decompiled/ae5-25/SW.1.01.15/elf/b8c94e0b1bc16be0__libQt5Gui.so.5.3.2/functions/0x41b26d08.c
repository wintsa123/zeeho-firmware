// 功能：实现 fragment：处理相关业务逻辑；调用 QTextBlock::iterator::fragment、FUN_41b27636，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：fragment
// 地址：0x41b26d08
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextBlock::iterator::fragment() const */

void QTextBlock::iterator::fragment(void)

{
  int *piVar1;
  int *in_r0;
  int iVar2;
  int *in_r1;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar4 = *in_r1;
  iVar3 = in_r1[3];
  piVar1 = (int *)(iVar4 + 0x98);
  iVar5 = *piVar1;
  iVar6 = *(int *)(iVar5 + iVar3 * 0x20 + 0x1c);
  iVar2 = iVar3;
  do {
    iVar2 = FUN_41b27636(piVar1,iVar2);
    if (in_r1[2] == iVar2) break;
  } while (*(int *)(iVar5 + iVar2 * 0x20 + 0x1c) == iVar6);
  *in_r0 = iVar4;
  in_r0[1] = iVar3;
  in_r0[2] = iVar2;
  return;
}
