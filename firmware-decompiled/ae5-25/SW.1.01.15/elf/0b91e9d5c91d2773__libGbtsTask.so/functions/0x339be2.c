// 功能：内嵌驱动 0x186c4，打开射频开关设备，按输入状态构造并写入蓝牙开关记录，失败时记录错误。
// 名称：FUN_00339be2
// 地址：0x339be2
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// 内嵌驱动与独立驱动装载段逐字节相同。以下数据地址和调用名沿用独立驱动索引 0x286c4。
undefined4 FUN_00339be2(undefined1 param_1)

{
  int iVar1;
  undefined4 uVar2;
  ssize_t sVar3;
  int iVar4;
  undefined4 local_18;
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_12;
  undefined1 local_11;

  iVar1 = open("/dev/rfkill",1);
  if (iVar1 < 0) {
    iVar1 = driver_get_log_level();
    if (iVar1 < 1) {
      uVar2 = 0xffffffff;
    }
    else {
      fprintf(stderr,"[GOC-E] Unable to open /dev/rfkill%s","\n");
      uVar2 = 0xffffffff;
    }
  }
  else {
    local_18 = 0;
    local_13 = 3;
    local_14 = 2;
    local_12 = param_1;
    local_11 = param_1;
    sVar3 = write(iVar1,&local_18,8);
    if (sVar3 < 0) {
      iVar4 = driver_get_log_level();
      if (0 < iVar4) {
        fprintf(stderr,"[GOC-E] Failed to change rfkill state%s","\n");
      }
      close(iVar1);
      uVar2 = 1;
    }
    else {
      close(iVar1);
      uVar2 = 0;
    }
  }
  return uVar2;
}
