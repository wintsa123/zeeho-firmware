// 功能：功能未能确认；可见对 QString::compare_helper 的调用。
// 名称：FUN_00012fde
// 地址：0x12fde
// 组件：libqnmbearer.so
// 反编译器：Ghidra 12.2

bool FUN_00012fde(int *param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = *param_1;
  iVar1 = QString::compare_helper
                    (iVar1 + *(int *)(iVar1 + 0xc),*(undefined4 *)(iVar1 + 4),param_2,0xffffffff,1,
                     param_2);
  return iVar1 == 0;
}
