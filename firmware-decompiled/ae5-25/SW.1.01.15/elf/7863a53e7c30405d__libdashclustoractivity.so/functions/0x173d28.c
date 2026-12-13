// 功能：SetMessageBox：保存 设置。
// 名称：saveSetting
// 地址：0x173d28
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* SetMessageBox::saveSetting(_tStrInfo_SetIt2, _tStrInfo_SetIt3) */

void SetMessageBox::saveSetting(int param_1,uint param_2)

{
  uint in_stack_0000000c;

  *(uint *)(param_1 + 0x24) = in_stack_0000000c & 0xff;
  *(uint *)(param_1 + 0x28) = param_2 >> 8 & 0xff;
  *(uint *)(param_1 + 0x2c) = in_stack_0000000c >> 8 & 0xff;
  return;
}
