// 功能：实现 _rtw_mi_check_fwstate：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：_rtw_mi_check_fwstate
// 地址：0x3bf34
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool _rtw_mi_check_fwstate(int param_1,uint *param_2)

{
  if (*param_2 == 0) {
    if (*(int *)(param_1 + 0x18) == 0) {
      return true;
    }
    if (*(int *)(param_1 + 0x18) == 0) {
      return true;
    }
  }
  return (*param_2 & *(uint *)(param_1 + 0x18)) != 0;
}
