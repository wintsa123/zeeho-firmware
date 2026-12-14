// 功能：实现 partition_write：设置、写入或发送数据；调用 BT_NVM_FS_Write、BT_NVM_crc32、logsystem_get_level、printf，使用字符串 "[Bt_Stack][BT_STORAGE]%s type:%d crc value fa…"，并访问全局量 DAT_00022084，根据条件分支处理。
// 名称：partition_write
// 地址：0x1101c
// 组件：libbt_storage.so
// 反编译器：Ghidra 12.2

undefined4 partition_write(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  char *__format;
  int iVar2;
  undefined4 local_1c;

  local_1c = param_2;
  if (param_1 == 0) {
    iVar2 = BT_NVM_FS_Write(DAT_00022084,param_2,DAT_0002208c,param_4,0);
    if (iVar2 == 0) {
      local_1c = BT_NVM_crc32(param_2,DAT_0002208c);
      iVar2 = BT_NVM_FS_Write(DAT_00022084 + DAT_0002208c,&local_1c);
      if (iVar2 == 0) {
        return 0;
      }
      uVar1 = logsystem_get_level();
      if (uVar1 < 3) {
        return 0xffffffff;
      }
      __format = "[Bt_Stack][BT_STORAGE]%s type:%d crc value fail\n";
      param_1 = 0;
    }
    else {
      uVar1 = logsystem_get_level();
      if (uVar1 < 3) {
        return 0xffffffff;
      }
      __format = "[Bt_Stack][BT_STORAGE]%s type:%d fail\n";
    }
  }
  else if (param_1 == 1) {
    iVar2 = BT_NVM_FS_Write(DAT_00022088,param_2,DAT_00022090,param_4,1);
    if (iVar2 == 0) {
      local_1c = BT_NVM_crc32(param_2,DAT_00022090);
      iVar2 = BT_NVM_FS_Write(DAT_00022088 + DAT_00022090,&local_1c);
      if (iVar2 == 0) {
        return 0;
      }
      uVar1 = logsystem_get_level();
      if (uVar1 < 3) {
        return 0xffffffff;
      }
      __format = "[Bt_Stack][BT_STORAGE]%s type:%d crc value fail\n";
    }
    else {
      uVar1 = logsystem_get_level();
      if (uVar1 < 3) {
        return 0xffffffff;
      }
      __format = "[Bt_Stack][BT_STORAGE]%s type:%d fail\n";
    }
  }
  else {
    uVar1 = logsystem_get_level();
    if (uVar1 < 3) {
      return 0xffffffff;
    }
    __format = "[Bt_Stack][BT_STORAGE]%s type:%d fail\n";
  }
  printf(__format,"partition_write",param_1);
  return 0xffffffff;
}
