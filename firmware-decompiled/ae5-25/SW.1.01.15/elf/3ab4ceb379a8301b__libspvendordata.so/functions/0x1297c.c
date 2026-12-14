// 功能：实现 vendor_data_recover：处理相关业务逻辑；调用 __android_log_print、rwflow_find_first_good_block、rwflow_erase_block、vendor_data_write_partition，使用字符串 "VENDORDATA"，根据条件分支处理，返回处理结果。
// 名称：vendor_data_recover
// 地址：0x1297c
// 组件：libspvendordata.so
// 反编译器：Ghidra 12.2

int vendor_data_recover(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;

  __android_log_print(3,"VENDORDATA","%s [%s:%d] start data recovery","vendordata.c",
                      "vendor_data_recover",0x2e3,param_3,param_4);
  iVar1 = rwflow_find_first_good_block(gMtdVD);
  if (iVar1 < 0) {
    iVar1 = -1;
  }
  else {
    rwflow_erase_block(gMtdVD);
    iVar1 = vendor_data_write_partition(param_1,0x800,0);
  }
  iVar2 = rwflow_find_first_good_block(gMtdVDRestore);
  if (iVar2 < 0) {
    iVar2 = -1;
  }
  else {
    rwflow_erase_block(gMtdVDRestore);
    iVar2 = vendor_data_write_partition(param_1,0x800,1);
  }
  if (iVar1 == 0) {
    pcVar4 = "ok";
  }
  else {
    pcVar4 = "failed";
  }
  if (iVar2 == 0) {
    pcVar3 = "ok";
  }
  else {
    pcVar3 = "failed";
  }
  __android_log_print(3,"VENDORDATA","%s [%s:%d] reset result vd = %s vd restore = %s",
                      "vendordata.c","vendor_data_recover",0x2f0,pcVar4,pcVar3);
  iVar5 = 0;
  if (iVar1 != 0) {
    iVar5 = -(uint)(iVar2 != 0);
  }
  return iVar5;
}
