// 功能：功能未能确认；函数体调用了 FUN_418c81e0、FUN_418c84c6。
// 名称：FUN_418c5f60
// 地址：0x418c5f60
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418c5f60(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_418c81e0(param_1 + 4,param_1 + 0x14,0,param_4,param_4);
  if (iVar1 != -1) {
    if (iVar1 < 1) {
      FUN_418c84c6(param_1 + 4);
      uVar2 = *(undefined4 *)
               (*(int *)(param_1 + 4) + *(int *)(*(int *)(param_1 + 4) + 0xc) * 4 + 0xc);
    }
    else {
      uVar2 = *(undefined4 *)
               (*(int *)(param_1 + 4) + (iVar1 + *(int *)(*(int *)(param_1 + 4) + 8)) * 4 + 0xc);
    }
    *(undefined4 *)(param_1 + 0x14) = uVar2;
  }
  return;
}
