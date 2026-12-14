// 功能：内部函数：中止执行流程或报告断言失败；调用 av_reallocp、av_log、abort、memcpy，使用字符串 "Assertion %s failed at %s:%d "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00080fe0
// 地址：0x80fe0
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_00080fe0(int param_1,int param_2,int param_3)

{
  void *__src;
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  void *__dest;
  uint uVar8;
  bool bVar9;

  iVar2 = *(int *)(param_2 + 4);
  bVar9 = iVar2 == 8;
  iVar6 = *(int *)(param_2 + 0x14);
  if (bVar9) {
    iVar2 = 1;
  }
  uVar7 = *(undefined4 *)(param_2 + 8);
  uVar5 = *(int *)(param_2 + 0x18) - param_3;
  if (bVar9) {
    *(int *)(param_1 + 0x84) = iVar2;
  }
  else if (iVar2 == 9) {
    *(undefined4 *)(param_1 + 0x88) = 1;
  }
  uVar8 = *(uint *)(param_1 + 0x40);
  if (*(int *)(param_1 + 0x44) < (int)uVar8) {
    *(uint *)(param_1 + 0x40) = uVar5 + 0xf + uVar8;
  }
  else {
    *(uint *)(param_1 + 0x40) = uVar5 + 0xf;
    uVar8 = 0;
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  iVar2 = av_reallocp(param_1 + 0x3c);
  if (iVar2 < 0) {
    *(undefined4 *)(param_1 + 0x40) = 0;
    *(undefined4 *)(param_1 + 0x44) = 0;
    return iVar2;
  }
  uVar1 = *(uint *)(param_1 + 0x40);
  if ((int)uVar1 < 0) {
    av_log(0,0,"Assertion %s failed at %s:%d\n","buf_size >= 0","./libavcodec/bytestream.h",0x91);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (uVar8 <= uVar1) {
    iVar2 = *(int *)(param_1 + 0x3c);
    if (uVar1 <= uVar8) {
      uVar8 = uVar1;
    }
    iVar3 = iVar2 + uVar8;
    if (0 < (int)(uVar1 - uVar8)) {
      iVar4 = iVar2 + uVar1;
      *(char *)(iVar2 + uVar8) = (char)*(undefined4 *)(param_2 + 4);
      if (2 < iVar4 - (iVar3 + 1)) {
        *(char *)(iVar3 + 2) = (char)(uVar5 >> 8);
        *(char *)(iVar3 + 3) = (char)uVar5;
        *(char *)(iVar3 + 1) = (char)(uVar5 >> 0x10);
        if (2 < iVar4 - (iVar3 + 4)) {
          *(char *)(iVar3 + 6) = (char)uVar7;
          *(char *)(iVar3 + 5) = (char)((uint)uVar7 >> 8);
          *(char *)(iVar3 + 4) = (char)((uint)uVar7 >> 0x10);
          if ((0 < iVar4 - (iVar3 + 7)) &&
             (*(char *)(iVar3 + 7) = (char)((uint)uVar7 >> 0x18), 2 < iVar4 - (iVar3 + 8))) {
            __dest = (void *)(iVar3 + 0xb);
            __src = (void *)(iVar6 + param_3);
            uVar1 = iVar4 - (int)__dest;
            *(undefined1 *)(iVar3 + 10) = 0;
            uVar8 = uVar1;
            if (uVar5 <= uVar1) {
              uVar8 = uVar5;
            }
            *(undefined1 *)(iVar3 + 9) = 0;
            *(undefined1 *)(iVar3 + 8) = 0;
            if (uVar1 < uVar5) {
              memcpy(__dest,__src,uVar8);
              return 0;
            }
            memcpy(__dest,__src,uVar8);
            iVar2 = (int)__dest + uVar8;
            if (3 < iVar4 - iVar2) {
              *(undefined1 *)((int)__dest + uVar8) = 0;
              *(undefined1 *)(iVar2 + 1) = 0;
              *(undefined1 *)(iVar2 + 2) = 0;
              *(undefined1 *)(iVar2 + 3) = 0;
              return 0;
            }
          }
        }
      }
    }
  }
  return 0;
}
