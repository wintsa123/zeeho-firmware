// 功能：功能未能确认；可见对 checkWallpaperSetRequirements、sendCustomWallpaperTransferResp 的调用。
// 名称：slots_checkWallpaperSetRequirements
// 地址：0x4c264
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* apis::socket_l::CmdSocketClient::slots_checkWallpaperSetRequirements() */

int apis::socket_l::CmdSocketClient::slots_checkWallpaperSetRequirements(void)

{
  CmdSocketClient *in_r0;
  int iVar1;
  undefined4 in_r1;
  int iVar2;

  iVar1 = checkWallpaperSetRequirements(CONCAT44(in_r1,in_r0));
  if (iVar1 == 1) {
    iVar2 = 2;
  }
  else {
    iVar2 = 1;
  }
  sendCustomWallpaperTransferResp(in_r0,iVar2);
  return iVar1;
}
