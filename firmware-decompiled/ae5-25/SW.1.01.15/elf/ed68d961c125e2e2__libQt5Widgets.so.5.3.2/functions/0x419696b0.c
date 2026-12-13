// 功能：功能未能确认；函数体调用了 FUN_41970d10、FUN_419725be。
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
