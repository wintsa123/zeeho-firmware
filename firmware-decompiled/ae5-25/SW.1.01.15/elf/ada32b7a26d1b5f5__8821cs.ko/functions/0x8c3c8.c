// 功能：功能未能确认；可见对 rtw_mp_cmd、_rtw_memset 的调用。
// 名称：rtw_mp_stop
// 地址：0x8c3c8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int rtw_mp_stop(int param_1,undefined4 param_2,int param_3,char *param_4)

{
  int iVar1;
  size_t sVar2;
  char *param2;
  int iVar3;
  int iVar4;

  iVar3 = *(int *)(param_1 + 0x480);
  if (*(int *)(iVar3 + 0x3060) == 1) {
    iVar1 = rtw_mp_cmd(iVar3,6,2,1,param_4);
    iVar4 = 0;
    if (iVar1 != 1) {
      iVar4 = -1;
    }
    *(undefined1 *)(iVar3 + 0x360e) = 0;
    _rtw_memset(param_4,0,*(undefined2 *)(param_3 + 4));
    param2 = "ok";
    if (iVar4 != 0) {
      param2 = "fail";
    }
    sprintf(param_4,"mp_stop %s\n",param2);
    sVar2 = strlen(param_4);
    *(short *)(param_3 + 4) = (short)sVar2;
  }
  else {
    iVar4 = -1;
  }
  return iVar4;
}
