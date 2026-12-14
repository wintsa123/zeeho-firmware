// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41af9a18、LZCOUNT、FUN_41af982c、FUN_41af7ca4，根据条件分支处理，包含循环遍历。
// 名称：FUN_41af8030
// 地址：0x41af8030
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41af8030(int *param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int local_20;
  int local_1c;
  undefined4 uStack_18;

  local_1c = *param_1;
  local_20 = *param_2;
  if (local_1c != local_20) {
    uStack_18 = param_3;
    FUN_41af9a18(&local_1c,&local_20,(0x1f - LZCOUNT(local_20 - local_1c >> 2)) * 2,0);
    local_1c = *param_1;
    iVar2 = *param_2;
    if (iVar2 - local_1c < 0x41) {
      local_20 = iVar2;
      FUN_41af982c(&local_1c,&local_20,0);
    }
    else {
      iVar1 = local_1c + 0x40;
      local_20 = iVar1;
      FUN_41af982c(&local_1c,&local_20,0);
      for (; iVar2 != iVar1; iVar1 = iVar1 + 4) {
        local_1c = iVar1;
        FUN_41af7ca4(&local_1c);
      }
    }
  }
  return;
}
