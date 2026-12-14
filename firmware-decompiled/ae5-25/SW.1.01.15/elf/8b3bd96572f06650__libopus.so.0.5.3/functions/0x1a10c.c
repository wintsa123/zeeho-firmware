// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT、FUN_00019ea4、FUN_0001a0a0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001a10c
// 地址：0x1a10c
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_0001a10c(undefined4 param_1,uint param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;

  iVar2 = LZCOUNT(param_3 - 1U);
  if (0x20 - iVar2 < 9) {
    FUN_00019ea4(param_1,param_2,param_2 + 1,param_3);
    return;
  }
  uVar3 = 0x18 - iVar2;
  uVar1 = param_2 >> (uVar3 & 0xff);
  FUN_00019ea4(param_1,uVar1,uVar1 + 1,(param_3 - 1U >> (uVar3 & 0xff)) + 1);
  FUN_0001a0a0(param_1,param_2 & ~(-1 << (uVar3 & 0xff)),uVar3);
  return;
}
