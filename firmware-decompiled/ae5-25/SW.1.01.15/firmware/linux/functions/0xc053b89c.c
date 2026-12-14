// 功能：读取 kfifo 的 in/out 索引并用 CONCAT11 拼成记录宽度，计算 in-out 得到当前队列中的有效数据长度。
// 名称：__kfifo_len_r
// 地址：0xc053b89c
// 组件：Linux
// 反编译器：Ghidra 12.2

ushort __kfifo_len_r(int param_1,int param_2)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;

  uVar4 = *(uint *)(param_1 + 4);
  uVar3 = *(uint *)(param_1 + 8) & uVar4;
  if (param_2 != 1) {
    uVar4 = uVar4 + 1 & *(uint *)(param_1 + 8);
  }
  bVar1 = *(byte *)(*(int *)(param_1 + 0x10) + uVar3);
  uVar2 = (ushort)bVar1;
  if (param_2 != 1) {
    uVar2 = CONCAT11(*(undefined1 *)(*(int *)(param_1 + 0x10) + uVar4),bVar1);
  }
  return uVar2;
}
