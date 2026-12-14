// 功能：实现 vendor_data_read_partition：查询、读取或获取所需数据；调用 __android_log_print、lseek64、__errno_location、read，使用字符串 "VENDORDATA"，根据条件分支处理，包含循环遍历。
// 名称：vendor_data_read_partition
// 地址：0x123c4
// 组件：libspvendordata.so
// 反编译器：Ghidra 12.2

undefined4 vendor_data_read_partition(int param_1,uint param_2,int param_3,uint param_4)

{
  int *piVar1;
  ssize_t sVar2;
  uint uVar3;
  __off64_t _Var4;
  int iVar5;
  uint uVar6;

  if ((param_1 == 0) || (param_2 == 0)) {
    __android_log_print(6,"VENDORDATA","%s [%s:%d] Error: wrong input parameter size = %d ",
                        "vendordata.c","vendor_data_read_partition",0x36a,param_2,param_4);
  }
  else {
    uVar3 = 0;
    iVar5 = param_3;
    uVar6 = param_4;
    _Var4 = lseek64(param_3,(ulonglong)param_4,0);
    if (_Var4 < 0) {
      piVar1 = __errno_location();
      __android_log_print(6,"VENDORDATA","%s [%s %d]  Error: lseek to %d failed errno = %d",
                          "vendordata.c","vendor_data_read_partition",0x36f,param_4,*piVar1);
    }
    else {
      while( true ) {
        if (param_2 <= uVar3) {
          return 0;
        }
        sVar2 = read(param_3,(void *)(param_1 + uVar3),param_2 - uVar3);
        if (sVar2 < 0) break;
        uVar3 = uVar3 + sVar2;
      }
      __android_log_print(6,"VENDORDATA","%s [%s:%d] Error: read failed","vendordata.c",
                          "vendor_data_read_partition",0x377,iVar5,uVar6);
    }
  }
  return 0xffffffff;
}
