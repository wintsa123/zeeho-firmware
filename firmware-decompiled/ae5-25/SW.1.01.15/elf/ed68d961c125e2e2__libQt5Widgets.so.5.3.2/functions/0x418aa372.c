// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418b61bc、FUN_418b6308、FUN_418b687a、FUN_418b65b2、FUN_418b6a78，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418aa372
// 地址：0x418aa372
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418aa372(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 local_14;

  if (param_2 != 0) {
    return;
  }
  if (param_3 != 0) {
    if (param_3 == 1) {
      FUN_418b61bc(param_1 + 0x18,(int)register0x00000054 + -0xc);
      return;
    }
    return;
  }
  uVar1 = **(undefined4 **)(param_4 + 4);
  local_14 = uVar1;
  FUN_418b6308(param_1 + 8,&local_14,0,*(undefined4 **)(param_4 + 4),param_1);
  local_14 = uVar1;
  FUN_418b687a(param_1 + 0xc,&local_14);
  local_14 = uVar1;
  FUN_418b65b2(param_1 + 0x10,&local_14);
  local_14 = uVar1;
  FUN_418b6a78(param_1 + 0x14,&local_14);
  local_14 = uVar1;
  FUN_418b61bc(param_1 + 0x18,&local_14);
  if (*(int *)(*(int *)(param_1 + 0x1c) + 0xc) != 0) {
    local_14 = uVar1;
    FUN_418aa2b8(param_1 + 0x1c,&local_14);
  }
  return;
}
