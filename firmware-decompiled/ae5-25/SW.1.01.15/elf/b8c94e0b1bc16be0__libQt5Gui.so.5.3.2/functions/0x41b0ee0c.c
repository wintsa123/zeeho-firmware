// 功能：实现 glyphCount：检查条件或比较数据并返回判断结果；调用 QFontEngine::glyphCount、getSfntTable、FUN_41adc2cc，根据条件分支处理，返回处理结果。
// 名称：glyphCount
// 地址：0x41b0ee0c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontEngine::glyphCount() const */

undefined2 QFontEngine::glyphCount(void)

{
  int in_r1;
  undefined2 uVar1;
  int local_14 [2];

  local_14[0] = in_r1;
  getSfntTable((uint)local_14);
  if (*(int *)(local_14[0] + 4) < 6) {
    uVar1 = 0;
  }
  else {
    local_14[0] = local_14[0] + *(int *)(local_14[0] + 0xc);
    uVar1 = CONCAT11(*(undefined1 *)(local_14[0] + 4),*(undefined1 *)(local_14[0] + 5));
  }
  FUN_41adc2cc(local_14);
  return uVar1;
}
