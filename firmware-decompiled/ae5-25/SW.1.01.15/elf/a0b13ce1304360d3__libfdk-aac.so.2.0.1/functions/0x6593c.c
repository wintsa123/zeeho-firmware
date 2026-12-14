// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffffef。
// 名称：FUN_0006593c
// 地址：0x6593c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4
FUN_0006593c(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 *puVar2;
  undefined4 *puVar1;
  undefined4 uVar3;

  *(undefined4 *)(param_1 + 4) = param_4;
  *(undefined4 *)(param_1 + 8) = param_5;
  *(int *)(param_1 + 0xa0) = param_2;
  if ((param_2 - 0x17U & 0xffffffef) == 0) {
    *(undefined4 *)(param_1 + 0xc) = 0x17;
    *(undefined4 *)(param_1 + 0x10) = 7;
    uVar3 = 2;
    *(undefined4 *)(param_1 + 0x34) = 1;
    *(undefined4 *)(param_1 + 0x2c) = 1;
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined4 *)(param_1 + 0x1c) = 0;
    *(undefined4 *)(param_1 + 0x30) = 2;
  }
  else {
    *(undefined4 *)(param_1 + 0xc) = 0x1c;
    *(undefined4 *)(param_1 + 0x10) = 7;
    uVar3 = 0;
    *(undefined4 *)(param_1 + 0x34) = 1;
    *(undefined4 *)(param_1 + 0x2c) = 1;
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined4 *)(param_1 + 0x1c) = 0;
    *(undefined4 *)(param_1 + 0x30) = 2;
  }
  *(undefined4 *)(param_1 + 0x20) = uVar3;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  puVar1 = (undefined4 *)(param_1 + 0x38);
  do {
    puVar2 = puVar1 + 1;
    *puVar1 = 0;
    puVar1 = puVar2;
  } while ((undefined4 *)(param_1 + 0x3c) != puVar2);
  return 0;
}
