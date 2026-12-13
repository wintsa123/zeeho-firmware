// 功能：功能未能确认；可见将 0 写入 param_1 偏移 3 处的操作。
// 名称：FUN_41b03e3c
// 地址：0x41b03e3c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41b03e3c(undefined4 *param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;

  if (*(int *)(*param_2 + 0xc) != 0) {
    piVar1 = (int *)FUN_41b03de0(param_2,param_3,0);
    if (*param_2 != *piVar1) {
      FUN_41b03cee(param_1,*piVar1 + 0xc);
      return param_1;
    }
  }
  *param_1 = &QArrayData::shared_null;
  param_1[1] = &QListData::shared_null;
  param_1[2] = &QListData::shared_null;
  *(undefined1 *)(param_1 + 3) = 0;
  return param_1;
}
