// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000153f2、FUN_0001f47c、FUN_0001f570、inflateReset、FUN_0001828c，使用字符串 "extra compressed data"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001f644
// 地址：0x1f644
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

int FUN_0001f644(int param_1,int param_2,size_t param_3,int *param_4)

{
  void *__dest;
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  void *__src;
  int iVar4;
  int iVar5;
  int local_2c [2];

  uVar2 = *(uint *)(param_1 + 0x3e4);
  if (uVar2 == 0) {
    uVar2 = 0xffffffff;
  }
  if (uVar2 < param_3 + 1) {
    iVar3 = -4;
    FUN_000153f2(param_1,0xfffffffc);
  }
  else {
    iVar3 = uVar2 - (param_3 + 1);
    if (iVar3 != -1) {
      *param_4 = iVar3;
    }
    if ((*(uint *)(param_1 + 0x1c0) & 0x100000) == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = 0xf;
    }
    iVar3 = FUN_0001f47c(param_1,*(undefined4 *)(param_1 + 0x264),uVar1);
    if (iVar3 == 0) {
      local_2c[0] = param_2 - param_3;
      iVar3 = FUN_0001f570(param_1,*(undefined4 *)(param_1 + 0x264),
                           *(int *)(param_1 + 0x400) + param_3,local_2c,0,param_4);
      if (iVar3 == 1) {
        iVar3 = inflateReset(param_1 + 0x1cc);
        if (iVar3 == 0) {
          iVar4 = *param_4;
          iVar5 = param_3 + iVar4 + 1;
          __dest = (void *)FUN_0001828c(param_1,iVar5);
          if (__dest == (void *)0x0) {
            FUN_000153f2(param_1,0xfffffffc);
            iVar3 = -4;
          }
          else {
            iVar3 = FUN_0001f570(param_1,*(undefined4 *)(param_1 + 0x264),
                                 *(int *)(param_1 + 0x400) + param_3,local_2c,(int)__dest + param_3,
                                 param_4);
            if (iVar3 == 1) {
              if (iVar4 == *param_4) {
                __src = *(void **)(param_1 + 0x400);
                *(undefined1 *)((int)__dest + param_3 + iVar4) = 0;
                if (param_3 != 0) {
                  memcpy(__dest,__src,param_3);
                }
                *(void **)(param_1 + 0x400) = __dest;
                *(int *)(param_1 + 0x404) = iVar5;
                __dest = __src;
              }
              else {
                iVar3 = -7;
              }
            }
            else if (iVar3 == 0) {
              iVar3 = -7;
            }
            png_free(param_1,__dest);
            if ((iVar3 == 1) && (param_2 - param_3 != local_2c[0])) {
              png_chunk_benign_error(param_1,"extra compressed data");
            }
          }
        }
        else {
          FUN_000153f2(param_1,1);
          iVar3 = -7;
        }
      }
      else if (iVar3 == 0) {
        iVar3 = -7;
      }
      *(undefined4 *)(param_1 + 0x1c8) = 0;
    }
    else if (iVar3 == 1) {
      iVar3 = -7;
    }
  }
  return iVar3;
}
