// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dc2a66、FUN_ram_02dc2b74、FUN_ram_02dc2c56、FUN_ram_02e6869e，使用字符串 "[PE CDDA] DTS CD sync14! "，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02dc2c86
// 地址：0x2dc2c86
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dc2c86(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char local_32;
  char local_31;

  iVar3 = 0;
  local_32 = '\0';
  local_31 = '\0';
  do {
    if (*(char *)(param_1 + 0x2e7) == '\0') {
      FUN_ram_02dc2a66(param_1,iVar3,&local_32,&local_31,param_3);
    }
    *(undefined1 *)(param_2 + iVar3) = *(undefined1 *)(param_3 + iVar3);
    *(undefined1 *)(param_2 + iVar3 + 1) = *(undefined1 *)(param_3 + iVar3 + 1);
    iVar2 = *(int *)(param_1 + 0x300) + 2;
    *(int *)(param_1 + 0x300) = iVar2;
    if (*(char *)(param_1 + 0x2e7) == '\0') {
      if ((local_32 == '\x01') || (local_31 == '\x01')) {
        iVar1 = *(int *)(param_1 + 0x308);
        if ((iVar2 == iVar1) || (iVar2 - iVar1 != iVar1 - *(int *)(param_1 + 0x30c))) {
          local_32 = '\0';
          local_31 = '\0';
        }
        else {
          *(undefined4 *)(param_1 + 0x300) = 0;
          *(undefined4 *)(param_1 + 0x308) = 0;
        }
        *(undefined4 *)(param_1 + 0x30c) = *(undefined4 *)(param_1 + 0x308);
        *(undefined4 *)(param_1 + 0x308) = *(undefined4 *)(param_1 + 0x300);
      }
      if ((local_32 == '\x01') || (local_31 == '\x01')) {
        *(undefined4 *)(param_1 + 0x300) = 0;
        if (local_32 == '\x01') {
          *(undefined1 *)(param_1 + 0x2e4) = 1;
          *(undefined1 *)(param_1 + 0x310) = 1;
        }
        else {
          *(undefined1 *)(param_1 + 0x2e4) = 2;
          *(undefined1 *)(param_1 + 0x311) = 1;
        }
        FUN_ram_02dc2b74(param_1);
        FUN_ram_02dc2c56(param_1);
        if (local_32 != '\0') {
          FUN_ram_02e6869e("[PE CDDA] DTS CD sync14!\n");
        }
        if (local_31 != '\0') {
          FUN_ram_02e6869e("[PE CDDA] DTS CD sync16!\n");
        }
        return 1;
      }
    }
    iVar3 = iVar3 + 2;
    if (iVar3 == 0x930) {
      *(undefined4 *)(param_1 + 0x26c) = 0x930;
      return 0;
    }
  } while( true );
}
