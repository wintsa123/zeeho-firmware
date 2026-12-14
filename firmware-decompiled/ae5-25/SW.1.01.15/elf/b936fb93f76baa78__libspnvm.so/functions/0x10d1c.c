// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 __android_log_print、open64、ftruncate64、malloc、close，使用字符串 "PFC_NVM"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00010d1c
// 地址：0x10d1c
// 组件：libspnvm.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00010d1c(char *param_1,int param_2,int *param_3,undefined4 param_4)

{
  int __fd;
  int iVar1;
  void *__s;
  uint uVar2;
  undefined4 uVar3;
  uint __size;
  __off64_t _Var4;

  if (param_2 == 0) {
    uVar3 = 0xfffffffd;
    __android_log_print(6,"PFC_NVM","[NFS_ERR] (%d) file size is 0!\n",0x151);
  }
  else {
    __fd = open64(param_1,0x42,param_3,param_4,param_1,param_2);
    if (__fd < 0) {
      uVar3 = 0xfffffffc;
      __android_log_print(6,"PFC_NVM","[NFS_ERR] (%d) cannot open file!\n",0x159);
    }
    else {
      __size = param_2 + 0x10;
      iVar1 = ftruncate64(__fd,(ulonglong)__size);
      if (iVar1 == 0) {
        __s = malloc(__size);
        if (__s == (void *)0x0) {
          uVar3 = 0xfffffffa;
          __android_log_print(6,"PFC_NVM","[NFS_ERR] (%d) malloc fail!\n",0x16a);
          close(__fd);
        }
        else {
          memset(__s,0,__size);
          _Var4 = lseek64(__fd,0,0);
          if (_Var4 < 0) {
            uVar3 = 0xfffffff9;
            __android_log_print(6,"PFC_NVM","[NFS_ERR] (%d) file seek 0 error!\n",0x174);
            close(__fd);
          }
          else {
            uVar2 = write(__fd,__s,__size);
            if (uVar2 == __size) {
              fsync(__fd);
              *param_3 = __fd;
              free(__s);
              return 0;
            }
            uVar3 = 0xffffffff;
            __android_log_print(6,"PFC_NVM","[NFS_ERR] (%d) file write error!\n",0x17e);
            close(__fd);
          }
          free(__s);
        }
      }
      else {
        uVar3 = 0xfffffffb;
        __android_log_print(6,"PFC_NVM","[NFS_ERR] (%d) truncate file fail!\n",0x161);
        close(__fd);
      }
    }
  }
  *param_3 = 0;
  return uVar3;
}
