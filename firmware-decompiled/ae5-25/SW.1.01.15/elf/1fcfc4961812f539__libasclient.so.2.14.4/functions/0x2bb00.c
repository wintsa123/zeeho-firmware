// 功能：ClientVolumeSetting：设置 GainByStreamType。
// 名称：setGainByStreamType
// 地址：0x2bb00
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientVolumeSetting::setGainByStreamType(char const*, float) */

int __thiscall
ClientVolumeSetting::setGainByStreamType(ClientVolumeSetting *this,char *param_1,float param_2)

{
  uchar *puVar1;
  int iVar2;
  int iVar3;
  uchar *local_28;
  int *local_24;

  local_28 = (uchar *)0x0;
  local_24 = (int *)0x0;
  if ((param_2 < -103.5) || (24.0 < param_2)) {
    if (param_1 == (char *)0x0) {
      param_1 = "NULL";
    }
  }
  else {
    if (param_1 != (char *)0x0) {
      iVar2 = RemoteCall::rcalloc(*(RemoteCall **)(this + 4),&local_28,0x28,(uchar **)&local_24,4);
      puVar1 = local_28;
      if (iVar2 != 0) {
        return -0x7c6;
      }
      local_28[0] = '+';
      local_28[1] = '\0';
      local_28[2] = '\0';
      local_28[3] = '\0';
      strncpy((char *)(local_28 + 4),param_1,0x20);
      *(float *)(puVar1 + 0x24) = param_2;
      *local_24 = 0;
      iVar2 = RemoteCall::call(*(RemoteCall **)(this + 4),local_28,0x28,(uchar *)local_24,4,true);
      if (iVar2 == 0) {
        iVar2 = *local_24;
        iVar3 = RemoteCall::rcfree(*(RemoteCall **)(this + 4),local_28,local_24);
      }
      else {
        iVar3 = RemoteCall::rcfree(*(RemoteCall **)(this + 4),local_28,local_24);
      }
      if (iVar3 == 0) {
        return iVar2;
      }
      audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientVolumeSetting.cpp","setGainByStreamType",
                 0x677,"rcfree error.\n");
      return iVar2;
    }
    param_1 = "NULL";
  }
  audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientVolumeSetting.cpp","setGainByStreamType",0x663,
             "Invalid input param(gain:%f, streamtype:%s)\n",(double)param_2,param_1);
  return -3000;
}
