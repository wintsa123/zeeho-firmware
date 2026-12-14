// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41af78c4，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_41b6d658
// 地址：0x41b6d658
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b6d658(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;

  for (iVar2 = 0; iVar2 < param_3; iVar2 = iVar2 + 1) {
    uVar1 = FUN_41af78c4(*(undefined4 *)(param_2 + iVar2 * 4));
    *(uint *)(param_1 + iVar2 * 4) = uVar1 >> 6 & 0x3f000 | uVar1 >> 4 & 0xfc0 | (uVar1 & 0xff) >> 2
    ;
  }
  return param_1;
}
