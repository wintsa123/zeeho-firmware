// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memmove、av_free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000400d0
// 地址：0x400d0
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

void FUN_000400d0(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;

  puVar5 = (undefined4 *)*param_1;
  if (puVar5 != (undefined4 *)0x0) {
    iVar4 = puVar5[3];
    if (iVar4 == 0) {
      puVar5[3] = 0xffffffff;
    }
    else {
      iVar1 = puVar5[4];
      iVar2 = 0;
      puVar3 = (undefined4 *)(iVar1 + -4);
      do {
        puVar3 = puVar3 + 1;
        if ((int *)*puVar3 == param_1) {
          memmove((void *)(iVar1 + iVar2 * 4),(void *)(iVar2 * 4 + 4 + iVar1),
                  ((iVar4 + -1) - iVar2) * 4);
          puVar5 = (undefined4 *)*param_1;
          iVar4 = puVar5[3];
          break;
        }
        iVar2 = iVar2 + 1;
      } while (iVar4 != iVar2);
      puVar5[3] = iVar4 + -1;
      if (iVar4 + -1 == 0) {
        av_free(*puVar5);
        av_free(*(undefined4 *)(*param_1 + 0x10));
        av_free(*param_1);
      }
    }
    *param_1 = 0;
  }
  return;
}
