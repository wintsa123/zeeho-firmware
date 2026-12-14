// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41970d10、FUN_419725be、FUN_419725ea、FUN_41970600，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_419696b0
// 地址：0x419696b0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_419696b0(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int local_24 [2];
  int local_1c [2];

  local_24[0] = param_2;
  if ((param_2 == 0) ||
     (iVar1 = FUN_41970d10(*(undefined4 *)(param_1 + 0x104),local_24), iVar1 != 0)) {
    local_1c[0] = FUN_419725be(param_1 + 0x104,local_24);
    iVar1 = FUN_419725ea(param_1 + 0x104,local_24);
    while (local_1c[0] != iVar1) {
      iVar2 = (**(code **)(**(int **)(local_1c[0] + 0x10) + 0x30))
                        (*(int **)(local_1c[0] + 0x10),*(undefined4 *)(local_1c[0] + 0xc),param_3);
      if (iVar2 != 0) {
        return iVar2;
      }
      FUN_41970600(local_1c);
    }
  }
  return 0;
}
