// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41973b5c、FUN_419747c8、FUN_4196003a、FUN_419747f0、FUN_4195fe68，操作全局量 LAB_41974452，根据条件分支处理，包含循环遍历。
// 名称：FUN_41974410
// 地址：0x41974410
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41974410(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int local_2c;
  int local_28;
  int local_24;
  int *local_20;
  int *local_1c;

  iVar2 = *(int *)(param_2 + 4);
  FUN_41973b5c(iVar2);
  *param_1 = (int)&QListData::shared_null;
  if (*(int *)(*(int *)(iVar2 + 0x98) + 0xc) == *(int *)(*(int *)(iVar2 + 0x98) + 8)) {
    if (*(int *)(*(int *)(iVar2 + 0x90) + 0xc) == *(int *)(*(int *)(iVar2 + 0x90) + 8)) {
      FUN_419747c8(param_1);
      goto LAB_41974452;
    }
    FUN_4196003a(&local_28,iVar2 + 0x8c);
    FUN_419747f0(&local_28,iVar2 + 0x90);
    iVar1 = *param_1;
    *param_1 = local_28;
    local_28 = iVar1;
  }
  else {
    FUN_4196003a(&local_2c,iVar2 + 0x8c);
    FUN_419747f0(&local_2c,iVar2 + 0x90);
    FUN_4196003a(&local_28,&local_2c);
    local_24 = 0;
    local_20 = (int *)(local_28 + 0x10 + *(int *)(local_28 + 8) * 4);
    local_1c = (int *)(local_28 + 0x10 + *(int *)(local_28 + 0xc) * 4);
    FUN_4195fe68(&local_2c);
    while( true ) {
      if (local_24 != 0) break;
      if (local_20 == local_1c) break;
      local_2c = *local_20;
      local_24 = 1;
      do {
        if (local_2c != 0) {
          FUN_41970a3c(param_1,&local_2c);
        }
        local_24 = local_24 + -1;
      } while (local_24 != 0);
      local_20 = local_20 + 1;
      local_24 = 0;
    }
    local_24 = local_24 + 1;
  }
  FUN_4195fe68(&local_28);
LAB_41974452:
  FUN_41974340(param_1,param_3,*(undefined1 *)(iVar2 + 0xa4),0);
  return param_1;
}
