// 功能：实现 selectSource：查询、读取或获取所需数据；调用 ClientSourceSetting::selectSource、getenv、strtol、RemoteCall::rcalloc、RemoteCall::call，使用字符串 "USE_NEW_MAIN_AUDIO_SOURCE_MANAGEMENT"，根据条件分支处理，读写参数对象字段。
// 名称：selectSource
// 地址：0x257b8
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientSourceSetting::selectSource(audio_seat_id_e, audio_source_id_e) */

int __thiscall
ClientSourceSetting::selectSource(ClientSourceSetting *this,undefined4 param_2,undefined4 param_3)

{
  char *__nptr;
  long lVar1;
  int iVar2;
  int iVar3;
  uchar *local_20;
  int *local_1c [2];

  iVar3 = 0;
  local_20 = (uchar *)0x0;
  local_1c[0] = (int *)0x0;
  __nptr = getenv("USE_NEW_MAIN_AUDIO_SOURCE_MANAGEMENT");
  if ((__nptr == (char *)0x0) || (lVar1 = strtol(__nptr,(char **)0x0,10), lVar1 != 1)) {
    iVar3 = RemoteCall::rcalloc(*(RemoteCall **)(this + 4),&local_20,0xc,(uchar **)local_1c,4);
    if (iVar3 == 0) {
      *(undefined4 *)(local_20 + 4) = param_2;
      *(undefined4 *)(local_20 + 8) = param_3;
      local_20[0] = '\x02';
      local_20[1] = '\0';
      local_20[2] = '\0';
      local_20[3] = '\0';
      *local_1c[0] = 0;
      iVar3 = RemoteCall::call(*(RemoteCall **)(this + 4),local_20,0xc,(uchar *)local_1c[0],4,true);
      if (iVar3 == 0) {
        iVar3 = *local_1c[0];
        iVar2 = RemoteCall::rcfree(*(RemoteCall **)(this + 4),local_20,local_1c[0]);
      }
      else {
        iVar2 = RemoteCall::rcfree(*(RemoteCall **)(this + 4),local_20,local_1c[0]);
      }
      if (iVar2 != 0) {
        audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientSourceSetting.cpp","selectSource",0x58,
                   "rcfree error.\n");
        return iVar3;
      }
    }
    else {
      iVar3 = -0x7c6;
    }
  }
  else {
    audioPrint("<2>[%s %s %s %d] WRN: ","","src/ClientSourceSetting.cpp","selectSource",0x43,
               "USE_NEW_MAIN_AUDIO_SOURCE_MANAGEMENT is defined, plz call setOutPutSource API to change source\n"
              );
  }
  return iVar3;
}
