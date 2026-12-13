// 功能：Api_BtPhone：添加 TypeChannelVolume。
// 名称：addTypeChannelVolume
// 地址：0x38cd0
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtPhone::addTypeChannelVolume(char*) */

int __thiscall Api_BtPhone::addTypeChannelVolume(Api_BtPhone *this,char *param_1)

{
  int iVar1;

  iVar1 = strcmp(param_1,"media");
  if ((iVar1 == 0) || (iVar1 = strcmp(param_1,"phone"), iVar1 == 0)) {
    iVar1 = getChannelVolume(this,param_1);
    if (iVar1 != -1) {
      setSystemVolume(this,iVar1 + 1);
    }
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}
