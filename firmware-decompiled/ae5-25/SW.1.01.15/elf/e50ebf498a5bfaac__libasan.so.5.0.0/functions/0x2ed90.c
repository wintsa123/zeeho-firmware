// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_0002ed90
// 地址：0x2ed90
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_0002ed90(undefined4 *param_1,int param_2,int param_3)

{
  ushort uVar1;
  ushort uVar2;
  undefined4 uVar3;

  uVar1 = *(ushort *)((int)param_1 + 10);
  uVar3 = param_1[1];
  uVar2 = *(ushort *)(param_1 + 2);
  *(undefined4 *)(param_2 + 4) = *param_1;
  *(undefined4 *)(param_2 + 8) = uVar3;
  *(uint *)(param_2 + 0xc) = (uint)uVar2;
  *(uint *)(param_2 + 0x10) = (uint)uVar1;
  uVar3 = param_1[4];
  *(bool *)(param_3 + 0x27) = *(char *)(param_1 + 3) != '\0';
  *(bool *)(param_2 + 0x53) = *(char *)((int)param_1 + 0xd) != '\0';
  *(undefined4 *)(param_3 + 0x6c) = uVar3;
  return;
}
