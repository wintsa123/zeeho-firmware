// 功能：实现 vendor_data_read_and_compare：检查条件或比较数据并返回判断结果；调用 malloc、__android_log_print、memset、lseek64、__errno_location，使用字符串 "VENDORDATA"，并访问全局量 LAB_00011c2e，根据条件分支处理。
// 名称：vendor_data_read_and_compare
// 地址：0x11ba8
// 组件：libspvendordata.so
// 反编译器：Ghidra 12.2

undefined4
vendor_data_read_and_compare
          (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          size_t param_5,void *param_6)

{
  void *__s;
  int *piVar1;
  ssize_t sVar2;
  int iVar3;
  __off64_t _Var4;

  __s = malloc(param_5);
  if (__s == (void *)0x0) {
    __android_log_print(6,"VENDORDATA","%s [%s %d]  Error: malloc failed size = %d","vendordata.c",
                        "vendor_data_read_and_compare",0x2bd,param_5);
  }
  else {
    memset(__s,0,param_5);
    iVar3 = 0;
    _Var4 = lseek64(param_1[1],CONCAT44(param_4,param_3),0);
    if (_Var4 < 0) {
      piVar1 = __errno_location();
      __android_log_print(6,"VENDORDATA","%s [%s %d]  Error: lseek to %lld failed errno = %d",
                          "vendordata.c","vendor_data_read_and_compare",0x2c3,param_3,param_4,
                          *piVar1);
    }
    else {
      for (; iVar3 < (int)param_5; iVar3 = iVar3 + sVar2) {
        sVar2 = read(param_1[1],(void *)((int)__s + iVar3),param_5 - iVar3);
        if (sVar2 < 0) {
          __android_log_print(6,"VENDORDATA","%s [%s:%d] Error: read %s failed","vendordata.c",
                              "vendor_data_read_and_compare",0x2cb,*param_1);
          goto LAB_00011c2e;
        }
      }
      iVar3 = memcmp(__s,param_6,param_5);
      if (iVar3 == 0) {
        free(__s);
        return 0;
      }
    }
LAB_00011c2e:
    free(__s);
  }
  return 0xffffffff;
}
