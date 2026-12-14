// 功能：实现 _rtw_find_same_network：查询、读取或获取所需数据；调用 is_same_network，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：_rtw_find_same_network
// 地址：0x26fe8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int * _rtw_find_same_network(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;

  piVar2 = (int *)*param_1;
  if (param_1 != piVar2) {
    do {
      iVar1 = is_same_network(param_2 + 0x69,(int)piVar2 + 0x69,0);
      if (iVar1 != 0) {
        if (param_1 == piVar2) {
          return (int *)0x0;
        }
        return piVar2;
      }
      piVar2 = (int *)*piVar2;
    } while (piVar2 != param_1);
  }
  return (int *)0x0;
}
