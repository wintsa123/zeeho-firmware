// 功能：功能未能确认；可见将 0 写入 iVar1 偏移 0x114 处的操作。
// 名称：jpeg_alloc_huff_table
// 地址：0x20340
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

void jpeg_alloc_huff_table(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = (*(code *)**(undefined4 **)(param_1 + 4))
                    (param_1,0,0x118,(code *)**(undefined4 **)(param_1 + 4),param_4);
  *(undefined4 *)(iVar1 + 0x114) = 0;
  return;
}
