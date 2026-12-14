// 功能：实现 rectPixels：处理相关业务逻辑；调用 QPageSize::rectPixels、isValid、FUN_41b77a50，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rectPixels
// 地址：0x41b77e48
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPageSize::rectPixels(int) const */

int QPageSize::rectPixels(int param_1)

{
  int iVar1;
  QPageSize *in_r1;
  int local_18;
  QPageSize *local_14;

  local_18 = param_1;
  local_14 = in_r1;
  iVar1 = isValid(in_r1);
  if (iVar1 == 0) {
    local_14 = (QPageSize *)0xffffffff;
    *(undefined4 *)param_1 = 0;
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 8) = 0xffffffff;
  }
  else {
    FUN_41b77a50(&local_18,*(int *)in_r1 + 0xc);
    *(undefined4 *)param_1 = 0;
    *(undefined4 *)(param_1 + 4) = 0;
    *(int *)(param_1 + 8) = local_18 + -1;
    local_14 = local_14 + -1;
  }
  *(QPageSize **)(param_1 + 0xc) = local_14;
  return param_1;
}
