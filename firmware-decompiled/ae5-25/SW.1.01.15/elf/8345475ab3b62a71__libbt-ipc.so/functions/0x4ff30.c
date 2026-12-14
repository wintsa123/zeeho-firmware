// 功能：初始化 PBAP 客户端：使能 profile 后清空状态、初始化 lib_pbap_client 和电话本数据库并恢复配置路径。
// 名称：pbapc_init
// 地址：0x4ff30
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void pbapc_init(void)

{
  int iVar1;
  char *pcVar2;
  size_t sVar3;
  undefined4 in_r3;

  iVar1 = app_is_profile_enabled(0x400);
  if (iVar1 == 0) {
    return;
  }
  memset(&DAT_001393d0,0,0x200bc);
  lib_pbap_client_init();
  phonebook_db_init();
  pbapc_prepare_phonebook();
  DAT_001393d0 = 0xff;
  if (DAT_00139449 == '\0') {
    pcVar2 = (char *)get_global_config(1);
    strcpy(&DAT_00139449,pcVar2);
    sVar3 = strlen(&DAT_00139449);
    *(undefined4 *)(&DAT_00139449 + sVar3) = 0x72616376;
    *(undefined4 *)(&DAT_0013944d + sVar3) = 0x63762e64;
    *(undefined2 *)(&DAT_00139451 + sVar3) = 0x66;
  }
  pcVar2 = (char *)get_global_config(0x13);
  if (*pcVar2 == '\0') {
    pcVar2 = (char *)get_global_config(1);
    strcpy(&DAT_00139409,pcVar2);
    sVar3 = strlen(&DAT_00139409);
    *(undefined4 *)(&DAT_00139409 + sVar3) = 0x746f6870;
    *(undefined2 *)(&DAT_0013940d + sVar3) = 0x2f6f;
    (&DAT_0013940f)[sVar3] = 0;
  }
  else {
    pcVar2 = (char *)get_global_config(0x13);
    strcpy(&DAT_00139409,pcVar2);
  }
  bw_debug(0,"pb-photo set path:[%s]",&DAT_00139409,in_r3);
  return;
}
