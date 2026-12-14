// 功能：实现 UI_get_result_maxsize：查询、读取或获取所需数据；根据条件分支处理，返回处理结果。
// 名称：UI_get_result_maxsize
// 地址：0x156778
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int UI_get_result_maxsize(UI_STRING *uis)

{
  int iVar1;

  if (*(int *)uis - 1U < 2) {
    iVar1 = *(int *)(uis + 0x18);
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}
