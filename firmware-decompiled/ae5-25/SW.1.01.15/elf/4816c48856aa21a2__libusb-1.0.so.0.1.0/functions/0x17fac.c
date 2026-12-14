// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、memcpy、ioctl、free、__errno_location，使用字符串 "do_streams_ioctl"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00017fac
// 地址：0x17fac
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

int FUN_00017fac(int param_1,ulong param_2,undefined4 param_3,void *param_4,size_t param_5)

{
  undefined4 *__ptr;
  int *piVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x2c);
  if ((int)param_5 < 0x1f) {
    __ptr = malloc(param_5 + 8);
    if (__ptr == (undefined4 *)0x0) {
      return -0xb;
    }
    *__ptr = param_3;
    __ptr[1] = param_5;
    memcpy(__ptr + 2,param_4,param_5);
    iVar3 = ioctl(iVar3,param_2,__ptr);
    free(__ptr);
    if (-1 < iVar3) {
      return iVar3;
    }
    piVar1 = __errno_location();
    iVar2 = *piVar1;
    if (iVar2 == 0x19) {
      return -0xc;
    }
    if (iVar2 != 0x16) {
      if (iVar2 == 0x13) {
        return -4;
      }
      FUN_00013230(*(undefined4 *)(*(int *)(param_1 + 0x24) + 0x1c),1,"do_streams_ioctl",
                   "streams-ioctl failed error %d errno %d",iVar3,iVar2);
      return -99;
    }
  }
  return -2;
}
