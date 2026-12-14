// 功能：实现 partition_init：初始化、分配或创建对象并建立所需关联；调用 logsystem_get_level、printf、BT_NVM_FS_Init、BT_NVM_FS_Write，使用字符串 "[Bt_Stack][BT_STORAGE]%s:mode is %d "，并访问全局量 DAT_00022094，根据条件分支处理。
// 名称：partition_init
// 地址：0x10d0c
// 组件：libbt_storage.so
// 反编译器：Ghidra 12.2

undefined4 partition_init(int param_1,int param_2,int param_3)

{
  uint uVar1;
  char *__format;
  int iVar2;

  if (param_1 == 1) {
    uVar1 = logsystem_get_level();
    if (5 < uVar1) {
      printf("[Bt_Stack][BT_STORAGE]%s:mode is %d\n","partition_init",1);
    }
    iVar2 = BT_NVM_FS_Init(param_2 + 4);
    if (iVar2 == 0) {
      DAT_00022094 = 1;
      DAT_00022084 = 0;
      DAT_0002208c = param_2;
LAB_00010d64:
      uVar1 = logsystem_get_level();
      if (5 < uVar1) {
        printf("[Bt_Stack][BT_STORAGE]%s succeed\n","partition_init");
      }
      return 0;
    }
  }
  else {
    if (param_1 != 2) {
      uVar1 = logsystem_get_level();
      if (uVar1 < 3) {
        return 0xffffffff;
      }
      __format = "[Bt_Stack][BT_STORAGE]%s:mode arg is fail\n";
      goto LAB_00010d96;
    }
    uVar1 = logsystem_get_level();
    if (5 < uVar1) {
      printf("[Bt_Stack][BT_STORAGE]%s:mode is %d\n","partition_init",2);
    }
    iVar2 = BT_NVM_FS_Init(param_2 + param_3 + 0xc);
    if (iVar2 == 0) {
      DAT_00022094 = 2;
      DAT_00022084 = 4;
      DAT_00022088 = param_2 + 8;
      DAT_0002208c = param_2;
      DAT_00022090 = param_3;
      iVar2 = BT_NVM_FS_Write(0,&DAT_00022088);
      if (iVar2 == 0) goto LAB_00010d64;
      uVar1 = logsystem_get_level();
      if (uVar1 < 3) {
        return 0xffffffff;
      }
      __format = "[Bt_Stack][BT_STORAGE]%s BT_NVM_FS_Write log level offset value fail\n";
      goto LAB_00010d96;
    }
  }
  uVar1 = logsystem_get_level();
  if (uVar1 < 3) {
    return 0xffffffff;
  }
  __format = "[Bt_Stack][BT_STORAGE]%s fail\n";
LAB_00010d96:
  printf(__format,"partition_init");
  return 0xffffffff;
}
