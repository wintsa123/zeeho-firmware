// 功能：功能未能确认；函数体调用了 FUN_41b3c79a、FUN_41b30498。
// 名称：FUN_41b3c8a4
// 地址：0x41b3c8a4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41b3c8a4(undefined4 *param_1,int *param_2,int *param_3,undefined4 param_4)

{
  int *piVar1;

  *param_1 = &QListData::shared_null;
  piVar1 = (int *)FUN_41b3c79a(param_2,param_3,0,&QListData::shared_null,param_4);
  piVar1 = (int *)*piVar1;
  if ((int *)*param_2 != piVar1) {
    do {
      FUN_41b30498(param_1,piVar1 + 3);
      piVar1 = (int *)*piVar1;
      if ((int *)*param_2 == piVar1) {
        return param_1;
      }
    } while (piVar1[2] == *param_3);
  }
  return param_1;
}
