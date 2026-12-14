// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00018370
// 地址：0x18370
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00018370(uint *param_1,uint param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  uVar3 = *param_1 + 1;
  *param_1 = uVar3;
  if (1 < uVar3) {
    param_4 = uVar3 >> 1;
  }
  param_1[uVar3] = param_2;
  if (1 < uVar3) {
    while( true ) {
      uVar2 = param_4;
      uVar1 = param_1[uVar2];
      if (uVar1 <= param_2) break;
      param_1[uVar2] = param_2;
      param_1[uVar3] = uVar1;
      if (uVar2 < 2) {
        return;
      }
      param_2 = param_1[uVar2];
      param_4 = uVar2 >> 1;
      uVar3 = uVar2;
    }
  }
  return;
}
