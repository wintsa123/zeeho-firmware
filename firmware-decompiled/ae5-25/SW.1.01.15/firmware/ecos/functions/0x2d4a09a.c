// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02e6704a、FUN_ram_02d49e06、FUN_ram_02d49d80、s，使用字符串 "szDevName: %s, szMountDev: %s "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d4a09a
// 地址：0x2d4a09a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d4a09a(int param_1)

{
  int iVar1;

  FUN_ram_02e6869e("szDevName: %s, szMountDev: %s\n",param_1 + 0x2c,param_1 + 0x40);
  iVar1 = FUN_ram_02e6704a(param_1 + 0x2c,param_1 + 0x40,"iso9660fs");
  if (-1 < iVar1) {
    FUN_ram_02e6869e("[DI]: The File System is ISO9660\n");
    *(undefined4 *)(param_1 + 0x24) = 2;
    return 0;
  }
  iVar1 = FUN_ram_02d49e06(param_1);
  if (iVar1 == 0) {
    FUN_ram_02e6869e("mount fail\n");
    FUN_ram_02e6869e("[DI]: Identify to UnKnow Disc @ Line Func:[%s]  Line:[%d]\n","_DI_DoIsMountFS"
                     ,0x3c0);
    *(undefined4 *)(param_1 + 0x20) = 0xb;
    *(undefined4 *)(param_1 + 0x24) = 4;
    iVar1 = FUN_ram_02d49d80(param_1,5);
    if (iVar1 != 0) {
      FUN_ram_02e6869e("%s(%d):%s(): error!\n","di_daemon.c",0x3c5,"_DI_DoIsMountFS");
    }
  }
  return 1;
}
