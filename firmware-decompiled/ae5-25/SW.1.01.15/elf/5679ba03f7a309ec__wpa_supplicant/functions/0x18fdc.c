// 功能：通过过程链接表转发对 ENGINE_ctrl 的调用。
// 名称：ENGINE_ctrl
// 地址：0x18fdc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_ctrl(ENGINE *e,int cmd,long i,void *p,f *f)

{
  int iVar1;

  iVar1 = ENGINE_ctrl(e,cmd,i,p,f);
  return iVar1;
}
