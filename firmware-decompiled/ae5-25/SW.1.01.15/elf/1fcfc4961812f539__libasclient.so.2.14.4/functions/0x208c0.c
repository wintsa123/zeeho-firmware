// 功能：ClientCodecSetting：设置 I2SPinOut。
// 名称：setI2SPinOut
// 地址：0x208c0
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientCodecSetting::setI2SPinOut() */

int __thiscall ClientCodecSetting::setI2SPinOut(ClientCodecSetting *this)

{
  int iVar1;
  int iVar2;
  uchar *local_18;
  int *local_14;

  local_18 = (uchar *)0x0;
  local_14 = (int *)0x0;
  iVar1 = RemoteCall::rcalloc(*(RemoteCall **)(this + 4),&local_18,4,(uchar **)&local_14,4);
  if (iVar1 == 0) {
    local_18[0] = '\b';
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
      audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientCodecSetting.cpp","setI2SPinOut",0xce,
                 "rcfree error.\n");
      return iVar1;
    }
  }
  else {
    iVar1 = -0x7c6;
  }
  return iVar1;
}
