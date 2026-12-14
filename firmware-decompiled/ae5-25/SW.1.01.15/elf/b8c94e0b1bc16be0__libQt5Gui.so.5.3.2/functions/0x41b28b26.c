// 功能：实现 metaInformation：处理相关业务逻辑；调用 QTextDocument::metaInformation、FUN_41ad6a76，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：metaInformation
// 地址：0x41b28b26
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocument::metaInformation(QTextDocument::MetaInformation) const */

undefined4 * QTextDocument::metaInformation(undefined4 *param_1,int param_2,int param_3)

{
  undefined4 uVar1;

  if (param_3 == 0) {
    uVar1 = *(undefined4 *)(*(int *)(param_2 + 4) + 0x104);
  }
  else {
    if (param_3 != 1) {
      *param_1 = &QArrayData::shared_null;
      return param_1;
    }
    uVar1 = *(undefined4 *)(*(int *)(param_2 + 4) + 0x108);
  }
  *param_1 = uVar1;
  FUN_41ad6a76();
  return param_1;
}
