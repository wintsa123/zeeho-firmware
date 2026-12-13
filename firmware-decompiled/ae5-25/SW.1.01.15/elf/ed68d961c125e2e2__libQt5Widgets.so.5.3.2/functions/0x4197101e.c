// 功能：功能未能确认；函数体调用了 FUN_41970f72。
// 名称：FUN_4197101e
// 地址：0x4197101e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4197101e(int *param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  int *piVar1;

  if (*(int *)(*param_1 + 0xc) != 0) {
    piVar1 = (int *)FUN_41970f72(param_1,param_2,0,*(int *)(*param_1 + 0xc),param_4);
    if (*param_1 != *piVar1) {
      return *(undefined4 *)(*piVar1 + 0xc);
    }
  }
  return *param_3;
}
