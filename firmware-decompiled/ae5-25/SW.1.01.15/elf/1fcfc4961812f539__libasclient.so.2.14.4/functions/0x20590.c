// 功能：ClientCodecSetting：设置 DacPowerOn。
// 名称：setDacPowerOn
// 地址：0x20590
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientCodecSetting::setDacPowerOn() */

int __thiscall ClientCodecSetting::setDacPowerOn(ClientCodecSetting *this)

{
  int iVar1;
  int iVar2;
  uchar *local_18;
  int *local_14;

  local_18 = (uchar *)0x0;
  local_14 = (int *)0x0;
  iVar1 = RemoteCall::rcalloc(*(RemoteCall **)(this + 4),&local_18,4,(uchar **)&local_14,4);
  if (iVar1 == 0) {
    local_18[0] = '\x03';
    local_18[1] = '\0';
    local_18[2] = '\0';
    local_18[3] = '\0';
    *local_14 = 0;
    iVar1 = RemoteCall::call(*(RemoteCall **)(this + 4),local_18,4,(uchar *)local_14,4,true);
    if (iVar1 == 0) {
      iVar1 = *local_14;
      iVar2 = RemoteCall::rcfree(*(RemoteCall **)(this + 4),local_18,local_14);
    }
    else {
      iVar2 = RemoteCall::rcfree(*(RemoteCall **)(this + 4),local_18,local_14);
    }
    if (iVar2 != 0) {
      audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientCodecSetting.cpp","setDacPowerOn",0x4c,
                 "rcfree error.\n");
      return iVar1;
    }
  }
  else {
    iVar1 = -0x7c6;
  }
  return iVar1;
}
