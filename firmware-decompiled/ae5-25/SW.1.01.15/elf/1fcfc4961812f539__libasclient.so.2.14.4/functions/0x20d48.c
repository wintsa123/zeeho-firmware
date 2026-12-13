// 功能：ClientFifoSetting：设置 InputSampleRate。
// 名称：setInputSampleRate
// 地址：0x20d48
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientFifoSetting::setInputSampleRate(unsigned int) */

int __thiscall ClientFifoSetting::setInputSampleRate(ClientFifoSetting *this,uint param_1)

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
    iVar1 = RemoteCall::call(*(RemoteCall **)(this + 4),local_20,8,(uchar *)local_1c[0],4,false);
    if (iVar1 == 0) {
      iVar1 = *local_1c[0];
      iVar2 = RemoteCall::rcfree(*(RemoteCall **)(this + 4),local_20,local_1c[0]);
    }
    else {
      iVar2 = RemoteCall::rcfree(*(RemoteCall **)(this + 4),local_20,local_1c[0]);
    }
    if (iVar2 != 0) {
      audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientFifoSetting.cpp","setInputSampleRate",0x59,
                 "rcfree error.\n");
      return iVar1;
    }
  }
  else {
    iVar1 = -0x7c6;
  }
  return iVar1;
}
