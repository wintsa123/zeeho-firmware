// 功能：SimpleUDP::ConnectToHost：按 IPv6/IPv4 地址族选择地址构造辅助函数，解析主机与端口后调用 connect。
// 名称：ConnectToHost
// 地址：0x33d2ae
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Net::SimpleUDP::ConnectToHost(char const*, unsigned short) const */

int __thiscall Aws::Net::SimpleUDP::ConnectToHost(SimpleUDP *this,char *param_1,ushort param_2)

{
  int iVar1;
  sockaddr sStack_38;
  sockaddr sStack_28;
  int local_c;

  if (*(int *)this == 10) {
    FUN_0033cc08(&sStack_28,param_1,(int)(short)param_2);
    iVar1 = GetUnderlyingSocket(this);
    local_c = connect(iVar1,&sStack_28,0x1c);
  }
  else {
    FUN_0033cbc2(&sStack_38,param_1,(int)(short)param_2);
    iVar1 = GetUnderlyingSocket(this);
    local_c = connect(iVar1,&sStack_38,0x10);
  }
  this[4] = (SimpleUDP)(local_c == 0);
  return local_c;
}
