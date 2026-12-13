// 功能：CfcpControl：判断是否为 TempDebug。
// 名称：isTempDebug
// 地址：0x3d680
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* CfcpControl::isTempDebug() */

bool CfcpControl::isTempDebug(void)

{
  int iVar1;
  char local_88 [128];

  local_88[0] = '\0';
  local_88[1] = '\0';
  local_88[2] = '\0';
  local_88[3] = '\0';
  memset(local_88 + 4,0,0x7c);
  property_get("persist.vhal.tdebug",local_88,&DAT_0005c621);
  iVar1 = strcmp(local_88,"yes");
  return iVar1 == 0;
}
