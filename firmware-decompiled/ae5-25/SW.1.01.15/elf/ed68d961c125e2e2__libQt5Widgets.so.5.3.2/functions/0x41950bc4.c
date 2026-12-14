// 功能：实现 valuePropertyName：处理相关业务逻辑；调用 QItemEditorFactory::valuePropertyName、FUN_41951016、defaultFactory，根据条件分支处理，返回处理结果。
// 名称：valuePropertyName
// 地址：0x41950bc4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QItemEditorFactory::valuePropertyName(int) const */

int QItemEditorFactory::valuePropertyName(int param_1)

{
  int *piVar1;
  int *in_r1;
  undefined4 in_r2;
  undefined4 local_1c [2];
  undefined4 local_14;

  local_14 = 0;
  local_1c[0] = in_r2;
  piVar1 = (int *)FUN_41951016(in_r1 + 1,local_1c,&local_14,0,param_1);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)defaultFactory((QItemEditorFactory *)0x0);
    if (in_r1 == piVar1) {
      *(undefined4 **)param_1 = &QArrayData::shared_null;
    }
    else {
      (**(code **)(*piVar1 + 0xc))(param_1,piVar1,local_1c[0]);
    }
  }
  else {
    (**(code **)(*piVar1 + 0xc))(param_1,piVar1);
  }
  return param_1;
}
