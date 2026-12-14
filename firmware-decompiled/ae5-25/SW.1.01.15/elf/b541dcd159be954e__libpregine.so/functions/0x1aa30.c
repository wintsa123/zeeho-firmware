// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff、0x670、0x688。
// 名称：FUN_0001aa30
// 地址：0x1aa30
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

void FUN_0001aa30(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  uint uVar1;
  bool bVar2;

  if (param_4 == -1 && param_3 == 0xffffffff) {
    *(int *)(param_1 + 0x670) = *(int *)(param_1 + 0x688) + -1;
    *(uint *)(param_1 + 0x674) =
         *(int *)(param_1 + 0x68c) + -1 + (uint)(*(int *)(param_1 + 0x688) != 0);
    return;
  }
  if (*(int *)(param_1 + 0x690) != 0) {
    uVar1 = *(int *)(param_1 + 0x690) - 1;
    bVar2 = param_4 == 0;
    if (param_4 == 0) {
      bVar2 = param_3 <= uVar1;
    }
    if (!bVar2) {
      *(uint *)(param_1 + 0x670) = uVar1;
      *(undefined4 *)(param_1 + 0x674) = 0;
      return;
    }
  }
  *(uint *)(param_1 + 0x670) = param_3;
  *(int *)(param_1 + 0x674) = param_4;
  return;
}
