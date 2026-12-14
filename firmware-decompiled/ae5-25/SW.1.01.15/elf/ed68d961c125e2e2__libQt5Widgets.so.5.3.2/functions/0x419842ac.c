// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41986670、FUN_419866dc、FUN_4198823c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_419842ac
// 地址：0x419842ac
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_419842ac(int param_1,int param_2,undefined4 param_3)

{
  byte bVar1;
  undefined4 uVar2;
  int local_28;
  int local_24;
  undefined4 *local_20;
  undefined4 *local_1c;

  bVar1 = *(byte *)(param_2 + 0x3c) & 3;
  if (bVar1 == 1) {
    FUN_41986670(&local_28,param_2 + 0x44);
    local_1c = (undefined4 *)(local_28 + *(int *)(local_28 + 0xc) + *(int *)(local_28 + 4) * 4);
    for (local_20 = (undefined4 *)(local_28 + *(int *)(local_28 + 0xc)); local_24 = 1,
        local_20 != local_1c; local_20 = local_20 + 1) {
      uVar2 = *local_20;
      local_24 = 1;
      do {
        FUN_419842ac(param_1,uVar2,param_3);
        local_24 = local_24 + -1;
      } while (local_24 != 0);
    }
    FUN_419866dc(&local_28);
  }
  else if (bVar1 == 2) {
    FUN_419842ac(param_1,*(undefined4 *)(param_2 + 0x40));
    FUN_419842ac(param_1,*(undefined4 *)(param_2 + 0x44),param_3);
  }
  else if ((((*(byte *)(param_2 + 0x3c) & 3) == 0) && (*(int *)(param_2 + 0x34) != 0)) &&
          (*(int *)(param_2 + 0x34) != *(int *)(param_1 + 0x5c))) {
    FUN_4198823c(param_3,param_2 + 0x34,&local_28);
  }
  return;
}
