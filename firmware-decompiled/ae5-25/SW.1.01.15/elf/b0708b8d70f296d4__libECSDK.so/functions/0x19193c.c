// 功能：实现 x_SetAttrib：设置、写入或发送数据；调用 ECSDK_MARKUP::CMarkup::x_SetAttrib、sprintf，使用字符串 "%d"，返回处理结果。
// 名称：x_SetAttrib
// 地址：0x19193c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ECSDK_MARKUP::CMarkup::x_SetAttrib(int, char const*, int, int) */

void __thiscall
ECSDK_MARKUP::CMarkup::x_SetAttrib(CMarkup *this,int param_1,char *param_2,int param_3,int param_4)

{
  char acStack_34 [28];

  sprintf(acStack_34,"%d",param_3);
  x_SetAttrib(this,param_1,param_2,acStack_34,param_4);
  return;
}
