// 功能：实现 btcoex_chr_send：设置、写入或发送数据；调用 FUN_0001f620、write、__errno_location、bw_debug，使用字符串 "btcoex_chr_send tx_msg:%s"，根据条件分支处理，包含循环遍历。
// 名称：btcoex_chr_send
// 地址：0x21204
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

ssize_t btcoex_chr_send(void *param_1,size_t param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  ssize_t sVar2;

  FUN_0001f620("btcoex_chr_send tx_msg:%s",param_1,param_3,param_4,param_4);
  do {
    sVar2 = write(rtk_prof._184_4_,param_1,param_2);
    if (sVar2 != -1) {
      if (-1 < sVar2) {
        return sVar2;
      }
      break;
    }
    piVar1 = __errno_location();
  } while (*piVar1 == 4);
  bw_debug(stdout,"ERROR in write");
  return -1;
}
