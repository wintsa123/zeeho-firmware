// 功能：功能未能确认；函数体调用了 FUN_00033604、FUN_00030fde。
// 名称：FUN_000336f0
// 地址：0x336f0
// 组件：mdnsd
// 反编译器：Ghidra 12.2

undefined4 FUN_000336f0(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_00033604();
  uVar2 = 0;
  if (iVar1 != 0) {
    if (*(int *)(param_1 + 0x10) == *(int *)(param_2 + 4)) {
      iVar1 = FUN_00030fde(*(undefined4 *)(param_1 + 0x1c),param_2 + 0x170,*(int *)(param_1 + 0x10),
                           *(int *)(param_2 + 4),param_4);
      uVar2 = 0;
      if (iVar1 != 0) {
        uVar2 = 1;
      }
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}
