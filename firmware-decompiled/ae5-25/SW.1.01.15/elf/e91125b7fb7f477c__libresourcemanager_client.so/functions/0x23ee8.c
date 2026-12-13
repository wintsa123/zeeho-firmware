// 功能：调用 memset 按字节填充内存。
// 名称：RMTLogVerbose
// 地址：0x23ee8
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* resourcemanager::RMTLogVerbose(char const*, char const*, ...) */

void resourcemanager::RMTLogVerbose(char *param_1,char *param_2,...)

{
  undefined4 in_r2;
  undefined4 in_r3;
  char local_420 [1028];
  undefined4 uStack_8;
  undefined4 uStack_4;

  local_420[0] = '\0';
  local_420[1] = '\0';
  local_420[2] = '\0';
  local_420[3] = '\0';
  uStack_8 = in_r2;
  uStack_4 = in_r3;
  memset(local_420 + 4,0,0x3fc);
  vsprintf(local_420,param_2,&uStack_8);
  return;
}
