// 功能：实现 requestInstallPage：处理相关业务逻辑；调用 CarbitECSDK::ECSDKImp::requestInstallPage、FUN_000ec05c、StatisticsTool::StatisticsTool、operator_delete、StatisticsTool::getInfo_abi_cxx11_，使用字符串 "requestInstallPage"，根据条件分支处理，读写参数对象字段。
// 名称：requestInstallPage
// 地址：0xf16c0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECSDKImp::requestInstallPage(int, int*, int) */

int __thiscall
CarbitECSDK::ECSDKImp::requestInstallPage(ECSDKImp *this,int param_1,int *param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int local_60;
  undefined1 *local_5c [2];
  undefined1 auStack_54 [16];
  StatisticsTool aSStack_44 [32];

  local_60 = 0;
  local_5c[0] = auStack_54;
  FUN_000ec05c((string *)local_5c,"requestInstallPage","");
  StatisticsTool::StatisticsTool(aSStack_44,(string *)local_5c,&local_60);
  if (local_5c[0] != auStack_54) {
    operator_delete(local_5c[0]);
  }
  StatisticsTool::getInfo_abi_cxx11_((StatisticsTool *)local_5c);
  ecLog(1,2,"INFO","[ECSDKImp]requestInstallPage begin|%s",local_5c[0]);
  if (local_5c[0] != auStack_54) {
    operator_delete(local_5c[0]);
  }
  piVar2 = param_2;
  iVar3 = param_3;
  ecLog(1,1,"DEBUG","[ECSDKImp]requestInstallPage: pages=%p, length=%d",param_2,param_3);
  if (param_2 == (int *)0x0) {
    ecLog(1,4,"ERROR","[ECSDKImp]requestInstallPage: invalid params",piVar2,iVar3);
    StatisticsTool::~StatisticsTool(aSStack_44);
    return -2;
  }
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x1c));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  if (*(PXC **)(this + 0x58) == (PXC *)0x0) {
    ecLog(1,4,"ERROR","[ECSDKImp]requestInstallPage: pxc not initialized yet",piVar2,iVar3);
    local_60 = -3;
  }
  else {
    local_60 = PXC::sendRequestInstallPage(*(PXC **)(this + 0x58),param_1,param_2,param_3);
    if (local_60 == 0) {
      ecLog(1,2,"INFO","[ECSDKImp]requestInstallPage end",piVar2,iVar3);
    }
    else {
      ecLog(1,4,"ERROR","[ECSDKImp]requestInstallPage: failed, ret=%d",local_60,iVar3);
    }
  }
  iVar3 = local_60;
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x1c));
  StatisticsTool::~StatisticsTool(aSStack_44);
  return iVar3;
}
