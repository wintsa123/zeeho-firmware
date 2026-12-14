// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000509dc、LAB_00021288，根据条件分支处理，读写参数对象字段，使用常量 0x16c、0x168、0x174。
// 名称：FUN_00021248
// 地址：0x21248
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00021248(int param_1)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar4 = *(int *)(param_1 + 0x16c);
  iVar5 = *(int *)(param_1 + 0x168) + *(int *)(param_1 + 0x174);
  *(int *)(param_1 + 0x168) = iVar5;
  if (iVar4 <= iVar5) {
    *(undefined4 *)(param_1 + 0xc) = 0x83;
    return 1;
  }
  bVar1 = *(byte *)(*(int *)(param_1 + 0x164) + iVar5);
  cVar2 = (&DAT_000509dc)[bVar1];
  iVar3 = (int)cVar2;
  *(byte *)(param_1 + 0x170) = bVar1;
  *(int *)(param_1 + 0x174) = iVar3;
  if (iVar3 < 0) {
    if (iVar4 <= iVar5 + 1) goto LAB_00021288;
    iVar3 = 2 - (int)(short)(ushort)*(byte *)(*(int *)(param_1 + 0x164) + iVar5 + 1) *
                (int)(short)cVar2;
    *(int *)(param_1 + 0x174) = iVar3;
  }
  if (iVar5 + iVar3 <= iVar4) {
    return 0;
  }
LAB_00021288:
  *(undefined4 *)(param_1 + 0xc) = 0x83;
  return 1;
}
