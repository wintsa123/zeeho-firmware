// 功能：功能未能确认；检查条件 *param_2 == 0。
// 名称：_rtw_mi_check_fwstate
// 地址：0x3bfd0
// 组件：8733bs.ko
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
