// 功能：功能未能确认；函数体调用了 FUN_00081e60、FUN_00081db8。
// 名称：FUN_00097c78
// 地址：0x97c78
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00097c78(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;

  local_18 = param_1;
  uStack_14 = param_2;
  uStack_10 = param_3;
  uStack_c = param_4;
  iVar1 = FUN_00081e60(param_1,&local_18);
  if (iVar1 != 0) {
    FUN_00081db8(local_18,param_2);
  }
  return;
}
