// 功能：功能未能确认；函数体调用了 FUN_000458b0、FUN_00045720。
// 名称：FUN_00094ab2
// 地址：0x94ab2
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00094ab2(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = FUN_000458b0();
  iVar2 = FUN_00045720(uVar1,param_2);
  if (iVar2 == -1) {
    *param_1 = 0;
  }
  return;
}
