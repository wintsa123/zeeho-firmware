// 功能：实现 rtw_odm_adaptivity_parm_set：设置、写入或发送数据；读写参数对象字段，使用常量 0x4558、0x438f、0x4390。
// 名称：rtw_odm_adaptivity_parm_set
// 地址：0x613d2
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_odm_adaptivity_parm_set(int param_1,undefined1 param_2,undefined1 param_3)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x4558);
  *(undefined1 *)(iVar1 + 0x438f) = param_2;
  *(undefined1 *)(iVar1 + 0x4390) = param_3;
  return;
}
