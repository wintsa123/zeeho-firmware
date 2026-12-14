// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4156f42e、FUN_4156ad68，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4156f490
// 地址：0x4156f490
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_4156f490(uint *param_1,undefined4 param_2)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;

  uVar1 = FUN_4156f42e(param_2,param_1 + 3,param_1 + 4,0,0,param_2);
  FUN_4156ad68(uVar1,*param_1 & 1);
  if (param_1[1] == 0) {
    *(undefined4 *)(uVar1 + 4) = 0;
  }
  else {
    puVar2 = (uint *)FUN_4156f490(param_1[1],param_2);
    uVar3 = *puVar2;
    *(uint **)(uVar1 + 4) = puVar2;
    *puVar2 = uVar3 & 3 | uVar1;
  }
  if (param_1[2] == 0) {
    *(undefined4 *)(uVar1 + 8) = 0;
  }
  else {
    puVar2 = (uint *)FUN_4156f490(param_1[2],param_2);
    uVar3 = *puVar2;
    *(uint **)(uVar1 + 8) = puVar2;
    *puVar2 = uVar3 & 3 | uVar1;
  }
  return uVar1;
}
