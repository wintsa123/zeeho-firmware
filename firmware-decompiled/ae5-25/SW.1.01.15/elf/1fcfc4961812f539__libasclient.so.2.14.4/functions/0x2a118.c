// 功能：ClientVolumeSetting：设置 SecondAudioVolume。
// 名称：setSecondAudioVolume
// 地址：0x2a118
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientVolumeSetting::setSecondAudioVolume(float) */

int __thiscall ClientVolumeSetting::setSecondAudioVolume(ClientVolumeSetting *this,float param_1)

{
  int iVar1;
  int iVar2;
  uchar *local_20;
  int *local_1c;

  local_20 = (uchar *)0x0;
  local_1c = (int *)0x0;
  if ((param_1 < -103.5) || (24.0 < param_1)) {
    iVar1 = -3000;
    audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientVolumeSetting.cpp","setSecondAudioVolume",
               0x3aa,"invalid input param\n");
  }
  else {
    iVar1 = RemoteCall::rcalloc(*(RemoteCall **)(this + 4),&local_20,8,(uchar **)&local_1c,4);
    if (iVar1 == 0) {
      local_20[0] = '\x18';
      local_20[1] = '\0';
      local_20[2] = '\0';
      local_20[3] = '\0';
      *(float *)(local_20 + 4) = param_1;
      *local_1c = 0;
      iVar1 = RemoteCall::call(*(RemoteCall **)(this + 4),local_20,8,(uchar *)local_1c,4,true);
      if (iVar1 == 0) {
        iVar1 = *local_1c;
        iVar2 = RemoteCall::rcfree(*(RemoteCall **)(this + 4),local_20,local_1c);
      }
      else {
        iVar2 = RemoteCall::rcfree(*(RemoteCall **)(this + 4),local_20,local_1c);
      }
      if (iVar2 != 0) {
        audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientVolumeSetting.cpp","setSecondAudioVolume",
                   0x3be,"rcfree error.\n");
        return iVar1;
      }
    }
    else {
      iVar1 = -0x7c6;
    }
  }
  return iVar1;
}
