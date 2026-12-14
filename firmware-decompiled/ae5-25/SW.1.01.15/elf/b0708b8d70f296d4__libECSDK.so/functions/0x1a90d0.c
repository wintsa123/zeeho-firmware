// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x1a8，返回处理结果。
// 名称：FUN_001a90d0
// 地址：0x1a90d0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001a90d0(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int *param_5)

{
  int iVar1;
  code *pcVar2;
  undefined4 local_1c;

  local_1c = 0x38;
  pcVar2 = *(code **)(param_1 + ((*(int *)(param_1 + 0x1a8) == param_2) + 0x6e) * 4);
  *param_5 = 0;
  iVar1 = (*pcVar2)();
  if (-1 < iVar1) {
    local_1c = 0;
    *param_5 = *param_5 + iVar1;
  }
  return local_1c;
}
