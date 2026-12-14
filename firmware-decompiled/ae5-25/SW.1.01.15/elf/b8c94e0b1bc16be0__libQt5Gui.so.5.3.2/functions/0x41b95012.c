// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b97ed8、FUN_41b94fc8，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b95012
// 地址：0x41b95012
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b95012(undefined4 param_1,int param_2,int param_3)

{
  uint *puVar1;
  uint uVar2;
  int local_38;
  int iStack_34;
  undefined4 uStack_30;
  int local_24;
  int local_20;
  undefined4 local_1c;

  local_1c = 0;
  local_24 = param_2;
  local_20 = param_3;
  do {
    if (local_20 == 1) {
      uVar2 = 1;
    }
    else {
      uVar2 = 2;
    }
    puVar1 = (uint *)FUN_41b97ed8(param_1,local_24);
    *puVar1 = *puVar1 | uVar2 << 4 | uVar2;
    FUN_41b94fc8(&local_38,param_1,&local_24);
    local_24 = local_38;
    local_20 = iStack_34;
    local_1c = uStack_30;
  } while (local_38 != param_2);
  return;
}
