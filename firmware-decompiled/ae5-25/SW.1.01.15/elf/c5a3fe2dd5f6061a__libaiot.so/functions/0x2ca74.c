// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffffdf、0xffffffff。
// 名称：FUN_0002ca74
// 地址：0x2ca74
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0002ca74(int param_1,int param_2,int param_3)

{
  byte bVar1;
  int iVar2;

  iVar2 = 0;
  while( true ) {
    if (iVar2 == param_3) {
      return 0;
    }
    bVar1 = *(byte *)(param_1 + iVar2);
    if (((uint)bVar1 != (uint)*(byte *)(param_2 + iVar2)) &&
       (((bVar1 ^ *(byte *)(param_2 + iVar2)) != 0x20 || (0x19 < (bVar1 & 0xffffffdf) - 0x41))))
    break;
    iVar2 = iVar2 + 1;
  }
  return 0xffffffff;
}
