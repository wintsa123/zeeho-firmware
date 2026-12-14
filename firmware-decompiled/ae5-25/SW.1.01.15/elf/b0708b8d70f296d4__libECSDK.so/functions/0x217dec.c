// 功能：实现 UI_get_input_flags：查询、读取或获取所需数据；根据条件分支处理，返回处理结果。
// 名称：UI_get_input_flags
// 地址：0x217dec
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int UI_get_input_flags(UI_STRING *uis)

{
  int iVar1;

  iVar1 = 0;
  if (uis != (UI_STRING *)0x0) {
    iVar1 = *(int *)(uis + 8);
  }
  return iVar1;
}
