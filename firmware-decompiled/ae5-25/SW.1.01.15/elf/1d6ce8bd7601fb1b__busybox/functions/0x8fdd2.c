// 功能：功能未能确认；函数体调用了 FUN_0008b81c。
// 名称：FUN_0008fdd2
// 地址：0x8fdd2
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0008fdd2(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_0008b81c(param_2,param_1,param_3,param_4,param_4);
  if (iVar1 == 0) {
    iVar1 = FUN_0008b81c(param_1,param_2);
    uVar2 = 0;
    if (iVar1 != 0) {
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}
