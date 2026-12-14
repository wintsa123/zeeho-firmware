// 功能：实现 formAlignment：处理相关业务逻辑；调用 QFormLayout::formAlignment、FUN_418789cc，根据条件分支处理，返回处理结果，反编译提示：通过 *piVar1 + 0x78 处的函数指针间接调用。
// 名称：formAlignment
// 地址：0x41878b6c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFormLayout::formAlignment() const */

int QFormLayout::formAlignment(void)

{
  int in_r0;
  int *piVar1;
  int iVar2;

  iVar2 = *(int *)(*(int *)(in_r0 + 4) + 0x78);
  if (iVar2 == 0) {
    piVar1 = (int *)FUN_418789cc();
    iVar2 = (**(code **)(*piVar1 + 0x78))(piVar1,0x5a,0,0,0);
  }
  return iVar2;
}
