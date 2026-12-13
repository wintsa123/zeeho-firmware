// 功能：功能未能确认；函数体调用了 FUN_0009e918。
// 名称：FUN_0009ef76
// 地址：0x9ef76
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0009ef76(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 uStack_8;

  local_c = 0;
  local_10 = param_1;
  uStack_8 = param_3;
  iVar1 = FUN_0009e918(&local_10);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = local_10;
  }
  return uVar2;
}
