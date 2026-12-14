// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，返回处理结果。
// 名称：FUN_00018350
// 地址：0x18350
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined2 FUN_00018350(int param_1,int param_2)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0xc);
  uVar1 = (**(code **)(*(int *)(param_1 + 4) + 0x4c))
                    (*(int *)(param_1 + 4),*(undefined4 *)(*(int *)(param_1 + 8) + param_2 * 4));
  iVar2 = *(int *)(param_1 + 0xc);
  *(undefined2 *)(iVar3 + param_2 * 2) = uVar1;
  return *(undefined2 *)(iVar2 + param_2 * 2);
}
