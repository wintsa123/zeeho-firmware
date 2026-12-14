// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段。
// 名称：FUN_00093ae4
// 地址：0x93ae4
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00093ae4(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;

  puVar1 = (undefined4 *)(param_1 + param_3 * 4);
  puVar2 = (undefined4 *)(param_1 + param_2 * 4);
  for (; 0 < param_4; param_4 = param_4 + -1) {
    uVar3 = *puVar2;
    *puVar2 = *puVar1;
    *puVar1 = uVar3;
    puVar1 = puVar1 + 1;
    puVar2 = puVar2 + 1;
  }
  return;
}
