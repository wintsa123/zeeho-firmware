// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4191128c、FUN_419112ae，根据条件分支处理，读写参数对象字段。
// 名称：FUN_419133b2
// 地址：0x419133b2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_419133b2(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;

  local_28 = param_1;
  local_24 = param_2;
  local_20 = param_3;
  local_1c = param_4;
  FUN_4191128c(&local_28,param_1);
  if (param_2 == 1) {
    iVar3 = local_28;
  }
  else {
    iVar3 = local_24;
  }
  iVar1 = *(int *)(param_1 + 0xc);
  if (*(int *)(param_1 + 0xc) < 1) {
    FUN_419112ae(&local_20,param_1);
    if (param_2 == 1) {
      iVar1 = local_20;
    }
    else {
      iVar1 = local_1c;
    }
  }
  iVar2 = param_3 + iVar1;
  if (param_3 + iVar1 < iVar3) {
    iVar2 = iVar3;
  }
  FUN_419112ae(&local_20,param_1);
  if (param_2 != 1) {
    local_20 = local_1c;
  }
  if (local_20 == iVar2) {
    *(int *)(param_1 + 8) = local_20;
    *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
  }
  else {
    *(int *)(param_1 + 0xc) = iVar2;
  }
  return;
}
