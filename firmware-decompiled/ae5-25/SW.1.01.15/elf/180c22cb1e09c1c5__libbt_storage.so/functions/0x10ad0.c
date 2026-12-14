// 功能：实现 BT_NVM_FS_Write：设置、写入或发送数据；调用 BT_GL_SemaphoreTake、logsystem_get_level、printf、open64、puts，使用字符串 "[Bt_Stack][BT_NVMFS]parameter Err! dSize:%d,p…"，并访问全局量 DAT_00022080，根据条件分支处理。
// 名称：BT_NVM_FS_Write
// 地址：0x10ad0
// 组件：libbt_storage.so
// 反编译器：Ghidra 12.2

undefined4 BT_NVM_FS_Write(uint param_1,void *param_2,size_t param_3)

{
  uint uVar1;
  ssize_t sVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  __off64_t _Var6;

  BT_GL_SemaphoreTake(DAT_00022080,0xffffffff,param_3,&DAT_00022080,param_1,param_2);
  if ((param_3 == 0) || (param_2 == (void *)0x0)) {
    uVar1 = logsystem_get_level();
    if (2 < uVar1) {
      printf("[Bt_Stack][BT_NVMFS]parameter Err! dSize:%d,pBuffer:%p\n",param_3,param_2);
    }
  }
  else {
    iVar4 = open64("/media/flash/nvm/bt_config.xml",0x42);
    if (iVar4 < 0) {
      uVar1 = logsystem_get_level();
      if (2 < uVar1) {
        pcVar3 = "[Bt_Stack][BT_NVMFS]open fail";
LAB_00010b22:
        puts(pcVar3);
      }
    }
    else {
      iVar5 = 0;
      _Var6 = lseek64(iVar4,(ulonglong)param_1,0);
      if (_Var6 < 0) {
        uVar1 = logsystem_get_level();
        if (2 < uVar1) {
          pcVar3 = "[Bt_Stack][BT_NVMFS]lseek fail";
          goto LAB_00010b22;
        }
      }
      else {
        sVar2 = write(iVar4,param_2,param_3);
        if (-1 < sVar2) {
          fsync(iVar4);
          close(iVar4);
          goto LAB_00010b8c;
        }
        uVar1 = logsystem_get_level();
        if (2 < uVar1) {
          pcVar3 = "[Bt_Stack][BT_NVMFS]file write Err!";
          goto LAB_00010b22;
        }
      }
    }
    uVar1 = logsystem_get_level();
    if (2 < uVar1) {
      puts("[Bt_Stack][BT_NVMFS]_bt_nvm_fs_WriteFile fail");
    }
    if (-1 < iVar4) {
      close(iVar4);
    }
  }
  iVar5 = -1;
LAB_00010b8c:
  BT_GL_SemaphoreGive(DAT_00022080);
  if (iVar5 == 0) {
    iVar4 = chmod("/media/flash/nvm/bt_config.xml",0x1b0);
    if (iVar4 == 0) {
      return 0;
    }
    uVar1 = logsystem_get_level();
    if (uVar1 < 3) {
      return 0xffffffff;
    }
    pcVar3 = "[Bt_Stack][BT_NVMFS]chmod error";
  }
  else {
    uVar1 = logsystem_get_level();
    if (uVar1 < 3) {
      return 0xffffffff;
    }
    pcVar3 = "[Bt_Stack][BT_NVMFS]nvm fs write Err!";
  }
  puts(pcVar3);
  return 0xffffffff;
}
