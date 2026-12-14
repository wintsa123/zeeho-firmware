// 功能：实现 parameterNames：处理相关业务逻辑；调用 QMetaMethod::parameterNames、FUN_4159f4d8、FUN_415155e0，根据条件分支处理，返回处理结果。
// 名称：parameterNames
// 地址：0x4159f070
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaMethod::parameterNames() const */

void QMetaMethod::parameterNames(void)

{
  undefined4 *in_r0;
  int *in_r1;
  undefined1 *local_14 [2];

  local_14[0] = QListData::shared_null;
  if (*in_r1 == 0) {
    *in_r0 = QListData::shared_null;
  }
  else {
    FUN_4159f4d8();
  }
  FUN_415155e0(local_14);
  return;
}
