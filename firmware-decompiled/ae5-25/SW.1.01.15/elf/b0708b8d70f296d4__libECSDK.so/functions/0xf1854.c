// 功能：ECSDKImp：查询 PageIcon。
// 名称：queryPageIcon
// 地址：0xf1854
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECSDKImp::queryPageIcon(int*, int) */

int __thiscall CarbitECSDK::ECSDKImp::queryPageIcon(ECSDKImp *this,int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int local_58;
  undefined1 *local_54 [2];
  undefined1 auStack_4c [16];
  StatisticsTool aSStack_3c [28];

  local_58 = 0;
  local_54[0] = auStack_4c;
  FUN_000ec05c((string *)local_54,"queryPageIcon","");
  StatisticsTool::StatisticsTool(aSStack_3c,(string *)local_54,&local_58);
  if (local_54[0] != auStack_4c) {
    operator_delete(local_54[0]);
  }
  StatisticsTool::getInfo_abi_cxx11_((StatisticsTool *)local_54);
  ecLog(1,2,"INFO","[ECSDKImp]queryPageIcon begin|%s",local_54[0]);
  if (local_54[0] != auStack_4c) {
    operator_delete(local_54[0]);
  }
  piVar2 = param_1;
  iVar3 = param_2;
  ecLog(1,1,"DEBUG","[ECSDKImp]queryPageIcon: pages=%p, length=%d",param_1,param_2);
  if (param_1 == (int *)0x0 && param_2 != 0) {
    ecLog(1,4,"ERROR","[ECSDKImp]queryPageIcon: invalid params",piVar2,iVar3);
    StatisticsTool::~StatisticsTool(aSStack_3c);
    return -2;
  }
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x1c));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  if (*(PXC **)(this + 0x58) == (PXC *)0x0) {
    ecLog(1,4,"ERROR","[ECSDKImp]queryPageIcon: pxc not initialized yet",piVar2,iVar3);
    local_58 = -3;
  }
  else {
    local_58 = PXC::sendGetPageIcon(*(PXC **)(this + 0x58),param_1,param_2);
    if (local_58 == 0) {
      ecLog(1,2,"INFO","[ECSDKImp]queryPageIcon end",piVar2,iVar3);
    }
    else {
      ecLog(1,4,"ERROR","[ECSDKImp]queryPageIcon: queryPageIcon failed, ret=%d",local_58,iVar3);
    }
  }
  iVar3 = local_58;
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x1c));
  StatisticsTool::~StatisticsTool(aSStack_3c);
  return iVar3;
}
