// 功能：丢弃 kfifo 队首的一条记录：读取记录长度并推进 out 索引。
// 名称：__kfifo_skip_r
// 地址：0xc053b924
// 组件：Linux
// 反编译器：Ghidra 12.2

void __kfifo_skip_r(int param_1,int param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint unaff_r6;
  bool bVar5;

  bVar5 = param_2 != 1;
  uVar3 = *(uint *)(param_1 + 4);
  uVar4 = *(uint *)(param_1 + 8);
  if (bVar5) {
    unaff_r6 = uVar3 + 1;
  }
  uVar2 = uVar4 & uVar3;
  if (bVar5) {
    uVar4 = uVar4 & unaff_r6;
  }
  bVar1 = *(byte *)(*(int *)(param_1 + 0x10) + uVar2);
  uVar2 = (uint)bVar1;
  if (bVar5) {
    uVar2 = (uint)CONCAT11(*(undefined1 *)(*(int *)(param_1 + 0x10) + uVar4),bVar1);
  }
  *(uint *)(param_1 + 4) = param_2 + uVar3 + uVar2;
  return;
}
