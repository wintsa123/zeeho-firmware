// 功能：按连接句柄查询 LE 服务端注册表，返回匹配服务项的 16 位 UUID；未找到或服务项带 0x200 标志时返回 0。
// 名称：le_server_uuid_for_handle
// 地址：0x71b14
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4
le_server_uuid_for_handle(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 extraout_r2;
  int iVar5;

  if (param_1 == 0) {
    return 0;
  }
  iVar5 = DAT_00174b04;
  while( true ) {
    if (iVar5 == 0) {
      return 0;
    }
    iVar2 = little_endian_read_16(iVar5,0);
    if (iVar2 == 0) break;
    uVar3 = little_endian_read_16(iVar5,2);
    iVar4 = little_endian_read_16(iVar5,4);
    if (param_1 == iVar4) {
      if ((uVar3 & 0x200) == 0) {
        uVar1 = little_endian_read_16(iVar5 + 6,0,extraout_r2,param_4);
        return uVar1;
      }
      return 0;
    }
    iVar5 = iVar5 + iVar2;
  }
  return 0;
}
