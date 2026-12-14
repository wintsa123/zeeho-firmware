// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。
// 名称：FUN_41cf0a30
// 地址：0x41cf0a30
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

uint FUN_41cf0a30(undefined4 *param_1,uint param_2)

{
  uint uVar1;
  int *piVar2;

  piVar2 = (int *)*param_1;
  if (piVar2 == (int *)0x0 || param_2 != 0xffffffff) {
    return param_2;
  }
  if ((byte *)piVar2[2] < (byte *)piVar2[3]) {
    return (uint)*(byte *)piVar2[2];
  }
  uVar1 = (**(code **)(*piVar2 + 0x24))(piVar2);
  if (uVar1 == 0xffffffff) {
    *param_1 = 0;
  }
  return uVar1;
}
