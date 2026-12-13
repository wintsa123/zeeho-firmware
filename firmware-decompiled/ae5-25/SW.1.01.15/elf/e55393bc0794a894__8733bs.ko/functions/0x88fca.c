// 功能：功能未能确认；可见对 rtw_odm_adaptivity_parm_msg 的调用。
// 名称：proc_get_odm_adaptivity
// 地址：0x88fca
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4
proc_get_odm_adaptivity(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  rtw_odm_adaptivity_parm_msg
            (param_1,*(undefined4 *)(*(int *)(param_1 + 0x48) + 0x480),param_3,
             *(int *)(param_1 + 0x48),param_4);
  return 0;
}
