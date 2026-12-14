// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0007b9b8、FUN_000866dc、av_write_trailer、avio_close_dyn_buf、av_free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0008e05c
// 地址：0x8e05c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_0008e05c(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 local_24;

  iVar4 = *(int *)(param_1 + 0xc);
  iVar1 = *(int *)(iVar4 + 8);
  if (0 < iVar1) {
    iVar3 = 0;
    do {
      piVar2 = *(int **)(*(int *)(iVar4 + 0xc) + iVar3 * 4);
      if (piVar2 != (int *)0x0) {
        iVar1 = piVar2[1];
        if (iVar1 != 0) {
          if (*(int *)(param_1 + 8) == 0) {
            if (*(int *)(iVar4 + 0x230) == 1) {
              FUN_0007b9b8(iVar1);
            }
            else if (*(int *)(iVar4 + 0x230) == 0) {
              FUN_000866dc(iVar1);
            }
          }
          else {
            av_write_trailer(iVar1);
            if (*(int *)(iVar4 + 0x234) == 1) {
              avio_close_dyn_buf(*(undefined4 *)(iVar1 + 0x10),&local_24);
              av_free(local_24);
            }
            else {
              avio_close(*(undefined4 *)(iVar1 + 0x10));
            }
            avformat_free_context(iVar1);
          }
        }
        piVar2[1] = 0;
        if (*piVar2 != 0) {
          ffurl_close();
        }
        iVar1 = *(int *)(iVar4 + 8);
        *piVar2 = 0;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  return;
}
