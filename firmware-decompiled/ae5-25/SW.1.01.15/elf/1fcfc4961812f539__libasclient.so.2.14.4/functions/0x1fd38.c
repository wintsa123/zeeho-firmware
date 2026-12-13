// 功能：ClientAppSetting：读取 DpsUserGain。
// 名称：getDpsUserGain
// 地址：0x1fd38
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientAppSetting::getDpsUserGain(float*) */

int __thiscall ClientAppSetting::getDpsUserGain(ClientAppSetting *this,float *param_1)

{
  int iVar1;
  uint in_fpscr;
  float fVar2;
  int local_14 [2];

  local_14[0] = 0;
  if (param_1 == (float *)0x0) {
    iVar1 = -3000;
    audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientAppSetting.cpp","getDpsUserGain",0x1ef,
               "invalid input param\n");
  }
  else {
    iVar1 = RemoteCall::callFuncId(*(RemoteCall **)(this + 4),0x13,local_14,true);
    if (iVar1 == 0) {
      fVar2 = (float)VectorSignedToFloat(local_14[0],(byte)(in_fpscr >> 0x16) & 3);
      *param_1 = fVar2 / 10.0;
      audioPrint("<1>[%s %s %s %d] INF: ","","src/ClientAppSetting.cpp","getDpsUserGain",0x1f7,
                 "gain %d %f\n",local_14[0]);
      return 0;
    }
  }
  return iVar1;
}
