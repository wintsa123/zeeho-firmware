// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_freep，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00048e70
// 地址：0x48e70
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_00048e70(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;

  iVar1 = *(int *)(param_1 + 0x3c);
  puVar2 = (undefined4 *)(iVar1 + 0x24);
  uVar3 = 0;
  while( true ) {
    if (*(uint *)(iVar1 + 0x20) <= uVar3) break;
    *puVar2 = 0;
    av_freep(puVar2 + 8);
    av_freep(puVar2 + 0x10);
    puVar2 = puVar2 + 1;
    uVar3 = uVar3 + 1;
  }
  av_freep(iVar1 + 0x88);
  av_freep(iVar1 + 0x84);
  return 0;
}
