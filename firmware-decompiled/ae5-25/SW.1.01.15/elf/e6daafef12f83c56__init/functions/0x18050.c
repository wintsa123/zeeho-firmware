// 功能：内部函数：中止执行流程或报告断言失败；调用 open64、__errno_location、abort、fcntl64、ftruncate64，操作全局量 DAT_0005dbc8、DAT_0005dbc4，根据条件分支处理，返回处理结果。
// 名称：FUN_00018050
// 地址：0x18050
// 组件：init
// 反编译器：Ghidra 12.2

undefined4 FUN_00018050(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int __fd;
  int *piVar1;
  int iVar2;
  undefined4 *__s;

  __fd = open64(s__dev___properties___0002c510,0x880c2,0x124,param_4,param_1,param_2,param_3,param_4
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
      DAT_0005dbc8 = 0x5000;
      DAT_0005dbc4 = 0x4f80;
      DAT_0005dbc0 = 0;
      __s = mmap64((void *)0x0,0x5000,3,1,__fd,0);
      if (__s != (undefined4 *)0xffffffff) {
        memset(__s,0,DAT_0005dbc8);
        __s[2] = 0x504f5250;
        __s[3] = 0xfc6ed0ab;
        *__s = 0x14;
        DAT_0005dbbc = __s;
        close(__fd);
        return 0;
      }
    }
    close(__fd);
  }
  return 0xffffffff;
}
