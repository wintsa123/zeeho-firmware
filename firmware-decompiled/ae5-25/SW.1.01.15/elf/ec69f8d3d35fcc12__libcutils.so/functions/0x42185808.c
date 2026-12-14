// 功能：实现 __system_property_area_init：中止执行流程或报告断言失败；调用 open64、__errno_location、abort、fcntl64、ftruncate64，操作全局量 DAT_421982dc，根据条件分支处理。
// 名称：__system_property_area_init
// 地址：0x42185808
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
__system_property_area_init
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int __fd;
  int *piVar1;
  int iVar2;
  undefined4 *__s;

  __fd = open64(s__dev___properties___42197250,0x880c2,0x124,param_4,param_1,param_2,param_3,param_4
               );
  if (__fd < 0) {
    piVar1 = __errno_location();
    if (*piVar1 == 0xd) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
  }
  else {
    iVar2 = fcntl64(__fd,2,1);
    if ((-1 < iVar2) && (iVar2 = ftruncate64(__fd,0x5000), -1 < iVar2)) {
      _DAT_843305c8 = 0x5000;
      _DAT_843305c0 = 0x4f80;
      DAT_421982dc = 0;
      __s = mmap64((void *)0x0,0x5000,3,1,__fd,0);
      if (__s != (undefined4 *)0xffffffff) {
        memset(__s,0,_DAT_843305c8);
        __s[2] = 0x504f5250;
        __s[3] = 0xfc6ed0ab;
        *__s = 0x14;
        _DAT_843305b0 = __s;
        close(__fd);
        return 0;
      }
    }
    close(__fd);
  }
  return 0xffffffff;
}
