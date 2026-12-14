// 功能：实现 pseudoElement：处理相关业务逻辑；调用 QCss::Selector::pseudoElement、FUN_41ad6a76，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：pseudoElement
// 地址：0x41b47774
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCss::Selector::pseudoElement() const */

void QCss::Selector::pseudoElement(void)

{
  int *in_r0;
  int *in_r1;
  int iVar1;
  int *piVar2;

  iVar1 = *in_r1;
  iVar1 = *(int *)(*(int *)(iVar1 + 4) * 0x14 + iVar1 + *(int *)(iVar1 + 0xc) + -0xc);
  if ((*(int *)(iVar1 + 4) == 0) ||
     (piVar2 = (int *)(iVar1 + *(int *)(iVar1 + 0xc)), *piVar2 != 0 || piVar2[1] != 0)) {
    *in_r0 = (int)&QArrayData::shared_null;
    return;
  }
  *in_r0 = piVar2[2];
  FUN_41ad6a76();
  return;
}
