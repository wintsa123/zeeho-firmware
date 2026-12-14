// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003cc40、FUN_0003cd94，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0003cc80
// 地址：0x3cc80
// 组件：adbd
// 反编译器：Ghidra 12.2

bool FUN_0003cc80(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  bool bVar2;

  if (*(int *)(param_1 + 0x50) != 0) {
    FUN_0003cc40(param_1);
  }
  uVar1 = FUN_0003cd94(param_1,param_2);
  *(undefined4 *)(param_1 + 0x50) = uVar1;
  bVar2 = *(int *)(param_1 + 0x50) != 0;
  if (bVar2) {
    *(uint *)(param_1 + 0x3c) = *(uint *)(param_1 + 0x3c) | 8;
    *(uint *)(param_1 + 0x3c) = *(uint *)(param_1 + 0x3c) & 0xffffff7f;
  }
  return bVar2;
}
