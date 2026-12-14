// 功能：内部函数：中止执行流程或报告断言失败；调用 malloc、memcpy、free、_IO_setb、SBORROW4，使用字符串 "offset >= oldend"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41dc28c0
// 地址：0x41dc28c0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41dc28c0(uint *param_1,undefined4 param_2,uint param_3,int param_4,int param_5)

{
  int iVar1;
  void *__dest;
  uint uVar2;
  uint uVar3;
  void *__src;
  uint uVar4;

  __src = (void *)param_1[7];
  uVar2 = param_1[8];
  if ((int)param_3 <= (int)(uVar2 - (int)__src)) {
    return 0;
  }
  if ((*param_1 & 1) == 0) {
    uVar3 = param_1[6];
    uVar4 = param_1[4];
    __dest = malloc(param_3 + 100);
    if (__dest != (void *)0x0) {
      if (__src != (void *)0x0) {
        memcpy(__dest,__src,uVar2 - (int)__src);
        free(__src);
        param_1[7] = 0;
      }
      _IO_setb(param_1,__dest,(int)__dest + param_3 + 100,1);
      uVar3 = uVar3 - uVar4;
      iVar1 = (int)uVar3 >> 0x1f;
      if (param_5 == 0) {
        param_1[3] = (param_1[3] - (int)__src) + (int)__dest;
        param_1[1] = (param_1[1] - (int)__src) + (int)__dest;
        param_1[2] = (param_1[2] - (int)__src) + (int)__dest;
        param_1[5] = (param_1[5] - (int)__src) + (int)__dest;
        param_1[6] = param_1[8];
        param_1[4] = (uint)__dest;
        if ((int)((param_4 - iVar1) - (uint)(param_3 < uVar3)) < 0 ==
            (SBORROW4(param_4,iVar1) != SBORROW4(param_4 - iVar1,(uint)(param_3 < uVar3)))) {
          memset((void *)((int)__dest + uVar3),0,param_3 - uVar3);
          return 0;
        }
      }
      else {
        param_1[4] = (param_1[4] - (int)__src) + (int)__dest;
        param_1[5] = (param_1[5] - (int)__src) + (int)__dest;
        param_1[3] = (uint)__dest;
        param_1[6] = (param_1[6] - (int)__src) + (int)__dest;
        param_1[1] = (param_1[1] - (int)__src) + (int)__dest;
        param_1[2] = param_1[8];
        if ((int)((param_4 - iVar1) - (uint)(param_3 < uVar3)) < 0 ==
            (SBORROW4(param_4,iVar1) != SBORROW4(param_4 - iVar1,(uint)(param_3 < uVar3)))) {
          memset((void *)((int)__dest + uVar3),0,param_3 - uVar3);
          return 0;
        }
      }
                    /* WARNING: Subroutine does not return */
      __assert_fail("offset >= oldend","strops.c",0xde,"enlarge_userbuf");
    }
  }
  return 1;
}
