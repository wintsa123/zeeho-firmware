// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41b03de0、FUN_41b03cee，根据条件分支处理，读写参数对象字段，返回处理结果。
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
