// 功能：实现 mixExtGps：处理相关业务逻辑；调用 ClientMixerSetting::mixExtGps、RemoteCall::rcalloc、RemoteCall::call、RemoteCall::rcfree、audioPrint，使用字符串 "<3>[%s %s %s %d] ERR:"，根据条件分支处理，读写参数对象字段。
// 名称：mixExtGps
// 地址：0x21110
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientMixerSetting::mixExtGps(unsigned int) */

int __thiscall ClientMixerSetting::mixExtGps(ClientMixerSetting *this,uint param_1)

{
  int iVar1;
  int iVar2;
  uchar *local_20;
  int *local_1c [2];

  local_20 = (uchar *)0x0;
  local_1c[0] = (int *)0x0;
  iVar1 = RemoteCall::rcalloc(*(RemoteCall **)(this + 4),&local_20,8,(uchar **)local_1c,4);
  if (iVar1 == 0) {
    local_20[0] = '\x03';
    local_20[1] = '\0';
    local_20[2] = '\0';
    local_20[3] = '\0';
    *(uint *)(local_20 + 4) = param_1;
    *local_1c[0] = 0;
    iVar1 = RemoteCall::call(*(RemoteCall **)(this + 4),local_20,8,(uchar *)local_1c[0],4,true);
    if (iVar1 == 0) {
      iVar1 = *local_1c[0];
      iVar2 = RemoteCall::rcfree(*(RemoteCall **)(this + 4),local_20,local_1c[0]);
    }
    else {
      iVar2 = RemoteCall::rcfree(*(RemoteCall **)(this + 4),local_20,local_1c[0]);
    }
    if (iVar2 != 0) {
      audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientMixerSetting.cpp","mixExtGps",0x67,
                 "rcfree error.\n");
      return iVar1;
    }
  }
  else {
    iVar1 = -0x7c6;
  }
  return iVar1;
}
