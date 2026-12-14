// 功能：实现 wifi_genrate_addr_by_serial：处理相关业务逻辑；调用 print_step_time、access、driver_get_log_level、fprintf、get_addr_from_random，使用字符串 "genrate 1"，根据条件分支处理。
// 名称：wifi_genrate_addr_by_serial
// 地址：0x23478
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void wifi_genrate_addr_by_serial(void)

{
  int iVar1;
  ulong param3;
  char local_44 [52];

  local_44[0] = '\0';
  local_44[1] = '\0';
  local_44[2] = '\0';
  local_44[3] = '\0';
  local_44[4] = '\0';
  local_44[5] = '\0';
  local_44[6] = '\0';
  local_44[7] = '\0';
  local_44[8] = '\0';
  local_44[9] = '\0';
  local_44[10] = '\0';
  local_44[0xb] = '\0';
  local_44[0xc] = '\0';
  local_44[0xd] = '\0';
  local_44[0xe] = '\0';
  local_44[0xf] = '\0';
  local_44[0x10] = '\0';
  local_44[0x11] = '\0';
  local_44[0x12] = '\0';
  local_44[0x13] = '\0';
  local_44[0x14] = '\0';
  local_44[0x15] = '\0';
  local_44[0x16] = '\0';
  local_44[0x17] = '\0';
  local_44[0x18] = '\0';
  local_44[0x19] = '\0';
  local_44[0x1a] = '\0';
  local_44[0x1b] = '\0';
  local_44[0x1c] = '\0';
  local_44[0x1d] = '\0';
  local_44[0x1e] = '\0';
  local_44[0x1f] = '\0';
  local_44[0x20] = '\0';
  local_44[0x21] = '\0';
  local_44[0x22] = '\0';
  local_44[0x23] = '\0';
  local_44[0x24] = '\0';
  local_44[0x25] = '\0';
  local_44[0x26] = '\0';
  local_44[0x27] = '\0';
  local_44[0x28] = '\0';
  local_44[0x29] = '\0';
  local_44[0x2a] = '\0';
  local_44[0x2b] = '\0';
  local_44[0x2c] = '\0';
  local_44[0x2d] = '\0';
  local_44[0x2e] = '\0';
  local_44[0x2f] = '\0';
  local_44[0x30] = '\0';
  local_44[0x31] = '\0';
  print_step_time("genrate 1");
  iVar1 = access("/sys/class/mmc_host/mmc0/mmc0:0001/serial",0);
  if (iVar1 == 0) {
    paddr_serial = "/sys/class/mmc_host/mmc0/mmc0:0001/serial";
  }
  else {
    iVar1 = access("/sys/class/mmc_host/mmc1/mmc1:0001/serial",0);
    if (iVar1 != 0) {
      iVar1 = driver_get_log_level();
      if (0 < iVar1) {
        fprintf(stderr,"[GOC-E] cann\'t find mmc serial file%s","\n");
      }
      get_addr_from_random(&bt_addr);
      return;
    }
    paddr_serial = "/sys/class/mmc_host/mmc1/mmc1:0001/serial";
  }
  print_step_time("genrate 2");
  iVar1 = open(paddr_serial,0);
  if (iVar1 == -1) {
    iVar1 = driver_get_log_level();
    if (0 < iVar1) {
      fprintf(stderr,"[GOC-E] open file err7%s","\n");
    }
    get_addr_from_random(&bt_addr);
  }
  else {
    read(iVar1,local_44,0x32);
    close(iVar1);
    param3 = strtoul(local_44,(char **)0x0,0x10);
    iVar1 = driver_get_log_level();
    if (0 < iVar1) {
      fprintf(stderr,"[GOC-E] serial : %s, addr32:0x%x%s",local_44,param3,"\n");
    }
    bt_addr._0_1_ = 0;
    bt_addr._1_1_ = 0xd;
    bt_addr._5_1_ = (undefined1)param3;
    bt_addr._4_1_ = (byte)(param3 >> 8);
    bt_addr._3_1_ = (byte)(param3 >> 0x10);
    bt_addr._2_1_ = (byte)(param3 >> 0x18);
    iVar1 = driver_get_log_level();
    if (0 < iVar1) {
      fprintf(stderr,"[GOC-E] addr %02x:%02x:%02x:%02x%s",(uint)bt_addr._1_1_,(uint)bt_addr._2_1_,
              (uint)bt_addr._3_1_,(uint)bt_addr._4_1_,"\n");
    }
  }
  return;
}
