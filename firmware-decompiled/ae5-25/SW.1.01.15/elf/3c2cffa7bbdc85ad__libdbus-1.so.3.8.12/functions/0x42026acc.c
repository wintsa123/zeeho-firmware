// 功能：内部函数：作为内部辅助例程执行数据处理；调用 thunk_FUN_4202e95c、FUN_42029b4c、FUN_42029a98、FUN_42029b3c、FUN_42026960，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_42026acc
// 地址：0x42026acc
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_42026acc(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x30);
  uVar1 = 0;
  if (iVar2 != 0) {
    *(undefined4 *)(param_1 + 0x30) = 0;
    thunk_FUN_4202e95c();
    *(byte *)(param_1 + 0x58) = *(byte *)(param_1 + 0x58) & 0xfd;
    FUN_42029b4c(*(undefined4 *)(param_1 + 8));
    uVar1 = FUN_42029a98(iVar2,param_2);
    FUN_42029b3c(*(undefined4 *)(param_1 + 8));
    *(int *)(param_1 + 0x30) = iVar2;
    *(byte *)(param_1 + 0x58) = *(byte *)(param_1 + 0x58) | 2;
    FUN_42026960(param_1);
  }
  return uVar1;
}
