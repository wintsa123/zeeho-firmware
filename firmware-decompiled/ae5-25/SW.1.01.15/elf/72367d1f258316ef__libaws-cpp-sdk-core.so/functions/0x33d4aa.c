// 功能：SimpleUDP::SendDataToLocalHost：未连接时按地址族用 ::1 或 127.0.0.1 构造目标并 sendto，已连接时直接 send。
// 名称：SendDataToLocalHost
// 地址：0x33d4aa
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Net::SimpleUDP::SendDataToLocalHost(unsigned char const*, unsigned int, unsigned short)
   const */

ssize_t __thiscall
Aws::Net::SimpleUDP::SendDataToLocalHost(SimpleUDP *this,uchar *param_1,uint param_2,ushort param_3)

{
  int iVar1;
  ssize_t sVar2;
  sockaddr sStack_34;
  sockaddr sStack_24;

  if (this[4] == (SimpleUDP)0x0) {
    if (*(int *)this == 10) {
      FUN_0033cc08(&sStack_24,&DAT_0057ef60,(int)(short)param_3);
      iVar1 = GetUnderlyingSocket(this);
      sVar2 = sendto(iVar1,param_1,param_2,0,&sStack_24,0x1c);
    }
    else {
      FUN_0033cbc2(&sStack_34,"127.0.0.1",(int)(short)param_3);
      iVar1 = GetUnderlyingSocket(this);
      sVar2 = sendto(iVar1,param_1,param_2,0,&sStack_34,0x10);
    }
  }
  else {
    iVar1 = GetUnderlyingSocket(this);
    sVar2 = send(iVar1,param_1,param_2,0);
  }
  return sVar2;
}
