// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41549306，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41541e04
// 地址：0x41541e04
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41541e04(int param_1,int param_2,undefined2 *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;

  if ((param_1 == 0) || (param_3 == (undefined2 *)0x0)) {
    uVar2 = FUN_41549306(0x1a66);
    return uVar2;
  }
  uVar1 = 0;
  do {
    uVar3 = uVar1;
    if ((uint)*(ushort *)(param_1 + 0x18) <= (uVar3 & 0xffff)) {
      return 0xffff;
    }
    uVar1 = uVar3 + 1;
  } while (*(int *)(*(int *)(param_1 + 0x14) + -0x18 + (uVar3 + 1) * 0x18) != param_2);
  *param_3 = (short)uVar3;
  return 0;
}
