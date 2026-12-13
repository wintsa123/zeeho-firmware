// 功能：功能未能确认；可见返回表达式 iVar1 != 0。
// 名称：FUN_00095b08
// 地址：0x95b08
// 组件：busybox
// 反编译器：Ghidra 12.2

bool FUN_00095b08(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;

  iVar1 = FUN_0001be38(param_1,0,2);
  if (iVar1 != 0) {
    *param_2 = *(undefined4 *)(iVar1 + 8);
    FUN_0008603c();
  }
  return iVar1 != 0;
}
