// 功能：实现 mDNS_ActivateNetWake_internal：处理相关业务逻辑；调用 LogMsgWithLevel、s、ConstructServiceName、mDNS_StartQuery_internal，使用字符串 "mDNS_ActivateNetWake_internal: NetworkInterfa…"，并访问全局量 DAT_002c2bb0，根据条件分支处理。
// 名称：mDNS_ActivateNetWake_internal
// 地址：0x166780
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void mDNS_ActivateNetWake_internal(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;

  piVar1 = *(int **)(param_1 + 0x1fd4);
  if (piVar1 != param_2 && piVar1 != (int *)0x0) {
    do {
      piVar1 = (int *)*piVar1;
    } while (piVar1 != (int *)0x0 && param_2 != piVar1);
  }
  if (piVar1 == (int *)0x0) {
    LogMsgWithLevel(0,
                    "mDNS_ActivateNetWake_internal: NetworkInterfaceInfo %p not found in active list"
                    ,param_2,param_4);
    return;
  }
  if ((char)param_2[1] != '\0') {
    if (mDNS_LoggingEnabled != 0) {
      LogMsgWithLevel(2,"ActivateNetWake for %s (%#a)",(int)param_2 + 0x145a,param_2 + 0x50b);
    }
    iVar2 = *(int *)(param_1 + 0x3664);
    param_2[0x48] = param_2[0x50a];
    param_2[0x49] = 0;
    param_2[0x4a] = 0;
    param_2[0x4b] = 0;
    param_2[0x4c] = 0;
    param_2[0x4d] = 0;
    param_2[0x99] = iVar2;
    param_2[0x9a] = (int)param_2;
    param_2[0x8f] = 0x1000c;
    param_2[0x90] = 1;
    param_2[0x91] = 0;
    param_2[0x92] = 0;
    param_2[0x93] = 0;
    param_2[0x94] = 0;
    param_2[0x95] = 0;
    param_2[0x96] = 0;
    param_2[0x98] = 0;
    iVar2 = ConstructServiceName(param_2 + 0x4f,0,&DAT_002c2bb0,&DAT_002bc90c);
    if (iVar2 != 0) {
      mDNS_StartQuery_internal(param_1,param_2 + 2);
      return;
    }
  }
  return;
}
