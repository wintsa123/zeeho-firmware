// 功能：内部函数：中止执行流程或报告断言失败；调用 CARRY4、SBORROW4、av_log、abort、av_malloc，使用字符串 "Assertion %s failed at %s:%d "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002e3c4
// 地址：0x2e3c4
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_0002e3c4(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  void *__dest;
  int iVar1;
  uint uVar2;
  uint __n;
  uint uVar3;
  void *__src;
  undefined4 uVar4;

  iVar1 = *(int *)(param_1 + 0x3c);
  if (iVar1 == 0) {
    iVar1 = 0x8000;
  }
  __n = *(int *)(param_1 + 0x10) - *(int *)(param_1 + 4);
  uVar2 = (*(int *)(param_1 + 0xc) - *(int *)(param_1 + 4)) + iVar1;
  uVar3 = param_3 + uVar2;
  param_4 = param_4 + ((int)uVar2 >> 0x1f) + (uint)CARRY4(param_3,uVar2);
  iVar1 = (int)__n >> 0x1f;
  if (((int)((param_4 - iVar1) - (uint)(uVar3 < __n)) < 0 ==
       (SBORROW4(param_4,iVar1) != SBORROW4(param_4 - iVar1,(uint)(uVar3 < __n)))) &&
     (*(int *)(param_1 + 0x58) == 0)) {
    if (*(int *)(param_1 + 0x38) != 0) {
      av_log(0,0,"Assertion %s failed at %s:%d\n","!s->write_flag","libavformat/aviobuf.c",0x319);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    __dest = (void *)av_malloc(uVar3);
    if (__dest != (void *)0x0) {
      __src = *(void **)(param_1 + 4);
      memcpy(__dest,__src,__n);
      av_free(__src);
      iVar1 = *(int *)(param_1 + 4);
      *(uint *)(param_1 + 8) = uVar3;
      *(void **)(param_1 + 4) = __dest;
      *(int *)(param_1 + 0xc) = (*(int *)(param_1 + 0xc) - iVar1) + (int)__dest;
      *(int *)(param_1 + 0x10) = (*(int *)(param_1 + 0x10) - iVar1) + (int)__dest;
      return 0;
    }
    uVar4 = 0xfffffff4;
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}
