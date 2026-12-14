// 功能：实现 sizePixels：检查条件或比较数据并返回判断结果；调用 QPageSize::sizePixels、isValid、FUN_41b77a50，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：sizePixels
// 地址：0x41b77daa
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPageSize::sizePixels(int) const */

int QPageSize::sizePixels(int param_1)

{
  int iVar1;
  QPageSize *in_r1;

  iVar1 = isValid(in_r1);
  if (iVar1 == 0) {
    *(undefined4 *)param_1 = 0xffffffff;
    *(undefined4 *)(param_1 + 4) = 0xffffffff;
  }
  else {
    FUN_41b77a50(param_1,*(int *)in_r1 + 0xc);
  }
  return param_1;
}
