// 功能：通过过程链接表转发对 msgget 的调用。
// 名称：msgget
// 地址：0x1189c
// 组件：cfmoto_P2p_server
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int msgget(key_t __key,int __msgflg)

{
  int iVar1;

  iVar1 = msgget(__key,__msgflg);
  return iVar1;
}
