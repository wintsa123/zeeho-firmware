// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41575d62、FUN_41575a62、FUN_41575a04、FUN_41575e3c、FUN_41575a2e，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_415753c4
// 地址：0x415753c4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415753c4(int param_1)

{
  undefined4 uVar1;
  undefined1 auStack_30 [4];
  undefined4 local_2c;
  undefined1 auStack_28 [4];
  int local_24;
  undefined4 *local_20;
  undefined4 *puStack_1c;

  if (*(int *)(param_1 + 0x18) == 0x41575001) {
    FUN_41575d62(auStack_30,param_1 + 4,param_1 + 0xc);
    FUN_41575d62(&local_2c,auStack_30,param_1 + 8);
    uVar1 = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(param_1 + 0x10) = local_2c;
    local_2c = uVar1;
    FUN_41575a62(auStack_28,param_1 + 0x10);
    FUN_41575a04(auStack_28);
    FUN_41575a04(&local_2c);
    FUN_41575a04(auStack_30);
    FUN_41575e3c(auStack_28,param_1 + 0x14);
    while( true ) {
      if (local_24 != 0) break;
      if (local_20 == puStack_1c) break;
      uVar1 = *local_20;
      local_24 = 1;
      do {
        (**(code **)(param_1 + 0x18))(uVar1);
        local_24 = local_24 + -1;
      } while (local_24 != 0);
      local_20 = local_20 + 1;
      local_24 = 0;
    }
    local_24 = local_24 + 1;
    FUN_41575a2e(auStack_28);
  }
  return;
}
