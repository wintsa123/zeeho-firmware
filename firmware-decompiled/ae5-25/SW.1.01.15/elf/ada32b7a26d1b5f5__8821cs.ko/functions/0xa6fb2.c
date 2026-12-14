// 功能：实现 GetHalODMVar：查询、读取或获取所需数据；调用 rtw_phydm_get_cur_igi，根据条件分支处理，读写参数对象字段。
// 名称：GetHalODMVar
// 地址：0xa6fb2
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void GetHalODMVar(undefined4 param_1,int param_2,undefined1 *param_3)

{
  undefined1 uVar1;

  if (param_2 == 3) {
    uVar1 = rtw_phydm_get_cur_igi();
    *param_3 = uVar1;
    return;
  }
  return;
}
