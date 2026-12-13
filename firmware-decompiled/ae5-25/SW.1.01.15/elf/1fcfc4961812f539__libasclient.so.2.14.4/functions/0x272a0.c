// 功能：ClientToolSetting：读取 MpParameter。
// 名称：getMpParameter
// 地址：0x272a0
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientToolSetting::getMpParameter(unsigned char*, int*, bool, bool) */

int __thiscall
ClientToolSetting::getMpParameter
          (ClientToolSetting *this,uchar *param_1,int *param_2,bool param_3,bool param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uchar *local_28;
  int *local_24 [2];

  local_28 = (uchar *)0x0;
  local_24[0] = (int *)0x0;
  if (param_2 == (int *)0x0 || param_1 == (uchar *)0x0) {
    iVar2 = -3000;
    audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientToolSetting.cpp","getMpParameter",0x6b,
               "bad data len(%d)\n",param_2);
  }
  else {
    iVar2 = RemoteCall::rcalloc(*(RemoteCall **)(this + 4),&local_28,0xc,(uchar **)local_24,0xa08);
    if (iVar2 == 0) {
      *(uint *)(local_28 + 4) = (uint)param_3;
      *(uint *)(local_28 + 8) = (uint)param_4;
      local_28[0] = '\x03';
      local_28[1] = '\0';
      local_28[2] = '\0';
      local_28[3] = '\0';
      memset(local_24[0],0,0xa08);
      iVar2 = RemoteCall::call(*(RemoteCall **)(this + 4),local_28,0xc,(uchar *)local_24[0],0xa08,
                               true);
      if (iVar2 == 0) {
        iVar2 = local_24[0][1];
        *param_2 = iVar2;
        audioPrint("<1>[%s %s %s %d] INF: ","","src/ClientToolSetting.cpp","getMpParameter",0x7d,
                   "get MP.bin data size : %d\n",iVar2);
        piVar1 = local_24[0];
        memcpy(param_1,local_24[0] + 2,*param_2);
        iVar2 = *piVar1;
        iVar3 = RemoteCall::rcfree(*(RemoteCall **)(this + 4),local_28,piVar1);
      }
      else {
        iVar3 = RemoteCall::rcfree(*(RemoteCall **)(this + 4),local_28,local_24[0]);
      }
      if (iVar3 != 0) {
        audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientToolSetting.cpp","getMpParameter",0x83,
                   "rcfree error.\n");
        return iVar2;
      }
    }
    else {
      iVar2 = -0x7c6;
    }
  }
  return iVar2;
}
