// 功能：实现 CTLOG_STORE_load_default_file：设置、写入或发送数据；调用 getenv、CTLOG_STORE_load_file，使用字符串 "CTLOG_FILE"，根据条件分支处理。
// 名称：CTLOG_STORE_load_default_file
// 地址：0xa3804
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void CTLOG_STORE_load_default_file(undefined4 param_1)

{
  char *pcVar1;

  pcVar1 = getenv("CTLOG_FILE");
  if (pcVar1 == (char *)0x0) {
    CTLOG_STORE_load_file
              (param_1,
               "/home/l.wang/prebuilt_1118/prebuiltsrc/thirdparty/openssl-1.1.1/_install/usr/local/ssl/ct_log_list.cnf"
              );
    return;
  }
  CTLOG_STORE_load_file(param_1,pcVar1);
  return;
}
