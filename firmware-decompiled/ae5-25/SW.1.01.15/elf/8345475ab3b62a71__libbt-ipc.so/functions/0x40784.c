// 功能：统计已配对设备数量：读取数据库中的 3 个配对槽位映射字节，返回 0-3 个有效配对。
// 名称：app_count_paired_device
// 地址：0x40784
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined1 app_count_paired_device(void)

{
  undefined1 uVar1;
  int iVar2;

  iVar2 = app_get_database();
  uVar1 = 0;
  if (*(char *)(iVar2 + 0xd9) != '\0') {
    if (*(char *)(iVar2 + 0xda) == '\0') {
      return 1;
    }
    if (*(char *)(iVar2 + 0xdb) == '\0') {
      uVar1 = 2;
    }
    else {
      uVar1 = 3;
    }
  }
  return uVar1;
}
