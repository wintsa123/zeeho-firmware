// 功能：ClientToolSetting：设置 MpParameter。
// 名称：setMpParameter
// 地址：0x277a4
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientToolSetting::setMpParameter(unsigned char*, int, bool) */

int __thiscall
ClientToolSetting::setMpParameter(ClientToolSetting *this,uchar *param_1,int param_2,bool param_3)

{
  int iVar1;
  int iVar2;
  int *local_20;
  int *local_1c;

  local_20 = (int *)(uint)param_3;
  if (param_1 == (uchar *)0x0 || 0x9ff < param_2 - 1U) {
    iVar1 = -3000;
    audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientToolSetting.cpp","setMpParameter",0x32,
               "bad data len(%d)\n",param_2);
  }
  else if (local_20 == (int *)0x0) {
    if (param_2 < 0x129) {
      local_1c = local_20;
      iVar1 = RemoteCall::rcalloc(*(RemoteCall **)(this + 4),(uchar **)&local_20,0x134,
                                  (uchar **)&local_1c,4);
      if (iVar1 != 0) {
        return -0x7c6;
      }
      local_20[1] = 0;
      local_20[2] = param_2;
      *local_20 = 2;
      memcpy(local_20 + 3,param_1,param_2);
      *local_1c = 0;
      iVar1 = RemoteCall::call(*(RemoteCall **)(this + 4),(uchar *)local_20,0x134,(uchar *)local_1c,
                               4,true);
      if (iVar1 == 0) {
        iVar1 = *local_1c;
      }
      iVar2 = RemoteCall::rcfree(*(RemoteCall **)(this + 4),local_20,local_1c);
      if (iVar2 != 0) {
        audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientToolSetting.cpp","setMpParameter",0x5d,
                   "rcfree error.\n");
      }
    }
    else {
      iVar1 = -3000;
      audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientToolSetting.cpp","setMpParameter",0x44,
                 "bad data len(%d)\n",param_2);
    }
  }
  else {
    iVar1 = initShareMem(this,param_2);
    if (iVar1 == 0) {
      iVar1 = writeMpBin(this,param_1,param_2);
      return iVar1;
    }
    iVar1 = -2000;
    audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientToolSetting.cpp","setMpParameter",0x3b,
               "init share mem failed\n");
  }
  return iVar1;
}
