// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004e534、FUN_0009a1e8、FUN_0004e4e4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00083f0c
// 地址：0x83f0c
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00083f0c(undefined4 param_1,int *param_2,int param_3,int *param_4,undefined4 param_5)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  int local_1c;

  local_1c = param_3;
  if (param_3 == 0) {
    local_1c = *(int *)(*param_4 + 4);
  }
  puVar1 = (uint *)FUN_0004e534(0,local_1c,*(uint *)*param_4 & 0x10);
  if (puVar1 == (uint *)0x0) {
    uVar3 = 0;
  }
  else {
    puVar1[2] = *(uint *)(*param_2 + 8);
    *puVar1 = *puVar1 | 4;
    iVar2 = FUN_0009a1e8(param_1,puVar1,param_4,param_5);
    if (iVar2 == 0) {
      FUN_0004e4e4(puVar1);
      uVar3 = 0;
    }
    else {
      uVar3 = 1;
    }
  }
  return uVar3;
}
