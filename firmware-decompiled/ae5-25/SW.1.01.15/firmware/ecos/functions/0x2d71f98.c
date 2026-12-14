// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 builtin_strncpy、FUN_ram_02e6c0e8、FUN_ram_02e6c0a2、FUN_ram_02d637fa、FUN_ram_02e6869e，使用字符串 "VR_MANGR."，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d71f98
// 地址：0x2d71f98
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d71f98(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_88;
  undefined1 local_84;
  undefined4 local_80;
  undefined1 local_7c;
  char local_78 [12];
  undefined4 local_6c;
  undefined4 uStack_68;
  undefined2 local_64;
  undefined1 local_62;
  undefined1 auStack_60 [12];
  undefined1 local_54;
  undefined1 auStack_40 [32];

  builtin_strncpy(local_78,"VR_MANGR.",10);
  local_78[10] = 0;
  local_88 = 0x4f4649;
  local_84 = 0;
  local_80 = 0x505542;
  local_7c = 0;
  local_6c = 0x5f445644;
  uStack_68 = 0x56415452;
  local_64 = 0x2f;
  local_62 = 0;
  *(char **)(param_2 + 4) = "/disca0/";
  FUN_ram_02e6c0e8(auStack_60,"/disca0/");
  FUN_ram_02e6c0a2(auStack_60,&local_6c);
  FUN_ram_02e6c0a2(auStack_60,local_78);
  FUN_ram_02e6c0e8(auStack_40,auStack_60);
  FUN_ram_02e6c0a2(auStack_60,&local_88);
  FUN_ram_02e6c0a2(auStack_40,&local_80);
  iVar1 = FUN_ram_02d637fa(auStack_60,param_1);
  if (iVar1 < 0) {
    FUN_ram_02e6869e("Open %s Failed\n",auStack_60);
    iVar1 = FUN_ram_02d637fa(&local_80,param_1);
    if (iVar1 < 0) {
      FUN_ram_02e6869e("Open %s Failed\n",&local_80);
      return 0xfffffff9;
    }
  }
  FUN_ram_02d10b6c(auStack_60,0,0x20);
  iVar1 = FUN_ram_02d63ca6(*param_1,0xc,auStack_60);
  if (iVar1 == 0) {
    local_54 = 0;
    iVar1 = FUN_ram_02d10b50(auStack_60,"DVD_RTR_VMG0");
    uVar2 = 0;
    if (iVar1 != 0) {
      FUN_ram_02e6869e("ID Does Not Match\n");
      FUN_ram_02d639d4(*param_1);
      uVar2 = 0xfffffffa;
    }
  }
  else {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_ifo.c",0x43e,"DVDVR_IFOPARSER_OpenNAVFile");
    FUN_ram_02d639d4(*param_1);
    uVar2 = 0xfffffff5;
  }
  return uVar2;
}
