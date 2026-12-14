// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00040112、FUN_00040136、FUN_0002cda6，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0007eb54
// 地址：0x7eb54
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0007eb54(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int local_1c;

  if (param_1 != 0) {
    local_1c = param_3 + 1;
    if (local_1c < 0) {
      local_1c = 0;
    }
    iVar1 = FUN_00040112(param_1);
    for (; local_1c < iVar1; local_1c = local_1c + 1) {
      puVar2 = (undefined4 *)FUN_00040136(param_1,local_1c);
      iVar3 = FUN_0002cda6(*puVar2,param_2);
      if (iVar3 == 0) {
        return local_1c;
      }
    }
  }
  return -1;
}
