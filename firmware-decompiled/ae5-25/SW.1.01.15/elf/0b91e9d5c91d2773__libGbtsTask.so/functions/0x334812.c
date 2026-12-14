// 功能：内嵌驱动 0x132f4 get_addr_from_random，检查本地地址文件，按存在与否读取已有地址或生成并保存地址。
// 名称：FUN_00334812
// 地址：0x334812
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// 内嵌驱动与独立驱动装载段逐字节相同。以下数据地址和调用名沿用独立驱动索引 0x232f4。
void FUN_00334812(undefined1 *param_1)

{
  int iVar1;
  int iVar2;
  ssize_t sVar3;
  undefined4 local_1c [2];

  local_1c[0] = 0;
  print_step_time("radom 1");
  print_step_time("radom 2");
  iVar1 = access("/data/.goc_addr",0);
  if (iVar1 != 0) {
    iVar1 = open("/data/.goc_addr",0x42);
    if (iVar1 == -1) {
      iVar2 = driver_get_log_level();
      if (0 < iVar2) {
        fprintf(stderr,"[GOC-E] create addr file error%s","\n");
      }
    }
    else {
      iVar2 = driver_get_log_level();
      if (0 < iVar2) {
        fprintf(stderr,"[GOC-E] create addr file success%s","\n");
      }
    }
    local_1c[0] = get_goc_random();
    sVar3 = write(iVar1,local_1c,4);
    if ((sVar3 != 4) && (iVar2 = driver_get_log_level(), 0 < iVar2)) {
      fprintf(stderr,"[GOC-E] toaddr file write : %d,written:%d\n%s",4,sVar3,"");
    }
    close(iVar1);
    usleep(10);
  }
  iVar1 = open("/data/.goc_addr",0);
  if (iVar1 == -1) {
    iVar1 = driver_get_log_level();
    if (0 < iVar1) {
      fprintf(stderr,"[GOC-E] open addr file err7%s","\n");
    }
  }
  else {
    sVar3 = read(iVar1,local_1c,4);
    if (sVar3 == 4) {
      *param_1 = 0;
      param_1[1] = (char)local_1c[0];
      param_1[4] = (char)((uint)local_1c[0] >> 8);
      param_1[3] = (char)((uint)local_1c[0] >> 0x10);
      param_1[2] = (char)((uint)local_1c[0] >> 0x18);
      param_1[5] = 0;
      param_1[6] = 0xd;
      param_1[7] = 0;
      close(iVar1);
    }
    else {
      iVar2 = driver_get_log_level();
      if (0 < iVar2) {
        fprintf(stderr,"[GOC-E] read addr file error%s","\n");
      }
      close(iVar1);
    }
  }
  return;
}
