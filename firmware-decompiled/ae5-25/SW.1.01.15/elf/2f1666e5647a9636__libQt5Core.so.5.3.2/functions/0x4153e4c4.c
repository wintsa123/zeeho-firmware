// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffffff。
// 名称：FUN_4153e4c4
// 地址：0x4153e4c4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4153e4c4(int param_1,int param_2)

{
  ushort uVar1;
  ushort uVar2;
  undefined4 uVar3;
  ushort *puVar4;
  ushort *puVar5;

  puVar5 = (ushort *)(param_1 + -2);
  puVar4 = (ushort *)(param_2 + -2);
  do {
    puVar5 = puVar5 + 1;
    uVar1 = *puVar5;
    puVar4 = puVar4 + 1;
    uVar2 = *puVar4;
    if (uVar1 == 0 && uVar2 == 0) {
      return 0;
    }
  } while (uVar1 == uVar2);
  if (uVar1 < uVar2) {
    uVar3 = 0xffffffff;
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}
