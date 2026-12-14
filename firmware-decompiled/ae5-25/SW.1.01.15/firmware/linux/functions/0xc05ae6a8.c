// 功能：判断块是否保留：调用芯片 BBT 的 isreserved 回调并返回其结果。
// 名称：nand_block_isreserved
// 地址：0xc05ae6a8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 nand_block_isreserved(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 0x568) == 0) {
    return 0;
  }
  uVar1 = nand_isreserved_bbt();
  return uVar1;
}
