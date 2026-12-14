// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_0002ed68
// 地址：0x2ed68
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_0002ed68(undefined4 *param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  uVar5 = *(undefined4 *)(param_2 + 4);
  uVar4 = *(undefined4 *)(param_2 + 8);
  uVar3 = *(undefined4 *)(param_2 + 0xc);
  uVar2 = *(undefined4 *)(param_2 + 0x10);
  *(undefined1 *)(param_1 + 3) = *(undefined1 *)(param_3 + 0x27);
  uVar1 = *(undefined1 *)(param_2 + 0x53);
  *param_1 = uVar5;
  param_1[1] = uVar4;
  *(undefined1 *)((int)param_1 + 0xd) = uVar1;
  uVar4 = *(undefined4 *)(param_3 + 0x6c);
  *(short *)(param_1 + 2) = (short)uVar3;
  *(short *)((int)param_1 + 10) = (short)uVar2;
  param_1[4] = uVar4;
  return;
}
