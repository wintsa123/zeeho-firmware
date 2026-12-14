// 功能：内部函数：中止执行流程或报告断言失败；调用 av_fast_realloc、FUN_0009e608、SBORROW4、av_log、abort，使用字符串 "Assertion %s failed at %s:%d "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0009e6c8
// 地址：0x9e6c8
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_0009e6c8(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4,int param_5,
                int param_6,uint param_7,int param_8,uint param_9,int param_10,uint param_11)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *__src;
  bool bVar5;

  if (*param_2 + 1U < 0xaaaaaaa) {
    if ((param_8 == -0x80000000 && param_7 == 0) || (0x3fffffff < param_9)) {
      return -0x16;
    }
    if (0x7ffdffff < param_8) {
      bVar5 = 0xfffffffe < param_7;
      param_7 = param_7 + 1;
      param_8 = param_8 + -0x7fff0000 + (uint)bVar5;
    }
    iVar1 = av_fast_realloc(*param_1,param_3,(*param_2 + 1U) * 0x18);
    if (iVar1 != 0) {
      *param_1 = iVar1;
      iVar2 = FUN_0009e608(iVar1,*param_2,param_7,param_8,4);
      if (iVar2 < 0) {
        iVar2 = *param_2;
        *param_2 = iVar2 + 1;
        __src = (int *)(iVar2 * 0x18 + iVar1);
        if ((iVar2 != 0) &&
           (iVar1 = __src[-3],
           (int)((iVar1 - param_8) - (uint)((uint)__src[-4] < param_7)) < 0 ==
           (SBORROW4(iVar1,param_8) != SBORROW4(iVar1 - param_8,(uint)((uint)__src[-4] < param_7))))
           ) {
          av_log(0,0,"Assertion %s failed at %s:%d\n","index == 0 || ie[-1].timestamp < timestamp",
                 "libavformat/utils.c",0x69b);
                    /* WARNING: Subroutine does not return */
          abort();
        }
      }
      else {
        __src = (int *)(iVar1 + iVar2 * 0x18);
        uVar3 = __src[2];
        iVar4 = __src[3];
        if (iVar4 == param_8 && uVar3 == param_7) {
          if (__src[1] == param_6 && *__src == param_5) {
            if (param_10 < __src[5]) {
              param_10 = __src[5];
            }
          }
        }
        else {
          if ((int)((param_8 - iVar4) - (uint)(param_7 < uVar3)) < 0 ==
              (SBORROW4(param_8,iVar4) != SBORROW4(param_8 - iVar4,(uint)(param_7 < uVar3)))) {
            return -1;
          }
          memmove((void *)(iVar2 * 0x18 + 0x18 + iVar1),__src,(*param_2 - iVar2) * 0x18);
          *param_2 = *param_2 + 1;
        }
      }
      __src[2] = param_7;
      __src[3] = param_8;
      *__src = param_5;
      __src[1] = param_6;
      __src[4] = param_11 & 3 | param_9 << 2;
      __src[5] = param_10;
      return iVar2;
    }
  }
  return -1;
}
