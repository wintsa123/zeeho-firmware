// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003dab8，使用字符串 "invalid page number %d"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003db24
// 地址：0x3db24
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_0003db24(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  bool bVar4;

  uVar3 = 1;
  if (param_2 != 0) {
    if (*(uint *)(param_1 + 0xc) < param_2) {
      FUN_0003dab8(param_1,"invalid page number %d",param_2,param_4,param_4);
      return 1;
    }
    uVar2 = 1 << (param_2 & 7);
    uVar1 = (uint)*(byte *)(*(int *)(param_1 + 8) + (param_2 >> 3));
    bVar4 = (uVar1 & uVar2) == 0;
    if (bVar4) {
      uVar2 = uVar2 | uVar1;
    }
    if (!bVar4) {
      FUN_0003dab8(param_1,"2nd reference to page %d",param_2,uVar2,param_4);
      return 1;
    }
    *(char *)(*(int *)(param_1 + 8) + (param_2 >> 3)) = (char)uVar2;
    uVar3 = 0;
  }
  return uVar3;
}
