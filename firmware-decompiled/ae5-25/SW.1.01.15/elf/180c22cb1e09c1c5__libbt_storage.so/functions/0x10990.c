// 功能：实现 BT_NVM_FS_Init：初始化、分配或创建对象并建立所需关联；调用 logsystem_get_level、printf、FUN_00011140、BT_GL_SemaphoreCreate、puts，使用字符串 "[Bt_Stack][BT_NVMFS]%s "，并访问全局量 DAT_00022080，根据条件分支处理。
// 名称：BT_NVM_FS_Init
// 地址：0x10990
// 组件：libbt_storage.so
// 反编译器：Ghidra 12.2

undefined4 BT_NVM_FS_Init(uint param_1)

{
  uint uVar1;
  int iVar2;
  char *__format;
  int iVar3;
  char *pcVar4;
  undefined1 auStack_e8 [104];
  undefined1 auStack_80 [108];

  uVar1 = logsystem_get_level();
  if (5 < uVar1) {
    printf("[Bt_Stack][BT_NVMFS]%s\n","BT_NVM_FS_Init");
  }
  iVar2 = FUN_00011140("/media/flash/nvm/",auStack_e8);
  if (iVar2 == 0) {
    if (param_1 != 0) {
      if ((DAT_00022080 == 0) && (iVar2 = BT_GL_SemaphoreCreate("bt nvm semaphore",1), iVar2 != 0))
      {
        uVar1 = logsystem_get_level();
        if (uVar1 < 3) {
          return 0xffffffff;
        }
        puts("[Bt_Stack][BT_NVMFS]Semaphore create failed");
        return 0xffffffff;
      }
      iVar2 = FUN_00011140("/media/flash/nvm/bt_config.xml",auStack_80);
      if (iVar2 == 0) {
        return 0;
      }
      uVar1 = logsystem_get_level();
      if (2 < uVar1) {
        printf("[Bt_Stack][BT_NVMFS]load_cfg fail : %s\n","/media/flash/nvm/bt_config.xml");
      }
      unlink("/media/flash/nvm/bt_config.xml");
      iVar2 = open64("/media/flash/nvm/bt_config.xml",0x42);
      if (iVar2 < 0) {
        uVar1 = logsystem_get_level();
        if (uVar1 < 3) {
          return 0;
        }
        printf("[Bt_Stack][BT_NVMFS]cannot creat file : %s\n","/media/flash/nvm/bt_config.xml");
        return 0;
      }
      iVar3 = ftruncate64(iVar2,(ulonglong)param_1);
      if ((iVar3 != 0) && (uVar1 = logsystem_get_level(), 2 < uVar1)) {
        puts("[Bt_Stack][BT_NVMFS]truncate file fail");
      }
      close(iVar2);
      return 0;
    }
    uVar1 = logsystem_get_level();
    if (uVar1 < 3) {
      return 0xffffffff;
    }
    __format = "[Bt_Stack][BT_NVMFS]allocate size error(%d)\n";
    pcVar4 = (char *)0x0;
  }
  else {
    uVar1 = logsystem_get_level();
    if (uVar1 < 3) {
      return 0xffffffff;
    }
    pcVar4 = "/media/flash/nvm/";
    __format = "[Bt_Stack][BT_NVMFS]%s does not exist, need provision\n";
  }
  printf(__format,pcVar4);
  return 0xffffffff;
}
