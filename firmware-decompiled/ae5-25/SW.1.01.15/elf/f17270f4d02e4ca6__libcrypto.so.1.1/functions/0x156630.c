// 功能：实现 UI_method_get_reader：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：UI_method_get_reader
// 地址：0x156630
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int UI_method_get_reader(UI *param_1,UI_STRING *param_2)

{
  int iVar1;

  iVar1 = 0;
  if (param_1 != (UI *)0x0) {
    iVar1 = *(int *)(param_1 + 0x10);
  }
  return iVar1;
}
