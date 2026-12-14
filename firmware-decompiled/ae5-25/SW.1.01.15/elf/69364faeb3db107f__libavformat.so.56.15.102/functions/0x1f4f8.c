// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_0001f4f8
// 地址：0x1f4f8
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_0001f4f8(int param_1)

{
  byte *pbVar1;
  byte *pbVar2;

  pbVar1 = *(byte **)(param_1 + 8);
  pbVar2 = *(byte **)(param_1 + 0xc);
  if ((pbVar2 < pbVar1) && (*pbVar2 == 0x23)) {
    *(byte **)(param_1 + 0xc) = pbVar2 + 1;
    while( true ) {
      pbVar2 = *(byte **)(param_1 + 0xc);
      if ((pbVar1 <= pbVar2) || (*pbVar2 == 10)) break;
      *(byte **)(param_1 + 0xc) = pbVar2 + 1;
    }
  }
  pbVar2 = *(byte **)(param_1 + 0xc);
  if (pbVar1 != pbVar2) {
    if (*pbVar2 != 10) {
      return 0;
    }
    *(byte **)(param_1 + 0xc) = pbVar2 + 1;
    pbVar2 = *(byte **)(param_1 + 0xc);
    *(int *)(param_1 + 0x8c) = *(int *)(param_1 + 0x8c) + 1;
    if (pbVar2 < pbVar1) {
      while( true ) {
        if (((*pbVar2 & 0xfb) != 9) && (*pbVar2 != 0x20)) break;
        *(byte **)(param_1 + 0xc) = pbVar2 + 1;
        pbVar2 = *(byte **)(param_1 + 0xc);
        if (pbVar1 <= pbVar2) {
          return 1;
        }
      }
      return 1;
    }
  }
  return 1;
}
