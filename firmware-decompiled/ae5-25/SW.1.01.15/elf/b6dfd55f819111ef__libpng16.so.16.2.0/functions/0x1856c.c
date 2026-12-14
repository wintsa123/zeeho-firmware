// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、png_malloc_warn、png_free、png_error，使用字符串 "Potential overflow of save_buffer"，并访问全局量 LAB_00018588，根据条件分支处理。
// 名称：FUN_0001856c
// 地址：0x1856c
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_0001856c(int param_1)

{
  void *__dest;
  undefined1 *puVar1;
  char *pcVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  uint uVar5;
  int iVar6;
  void *__src;

  if (*(int *)(param_1 + 0x338) != 0) {
    puVar4 = *(undefined1 **)(param_1 + 0x324);
    if (*(undefined1 **)(param_1 + 800) != puVar4) {
      puVar3 = *(undefined1 **)(param_1 + 800) + -1;
      puVar1 = puVar4 + *(int *)(param_1 + 0x338);
      for (; puVar4 != puVar1; puVar4 = puVar4 + 1) {
        puVar3 = puVar3 + 1;
        *puVar4 = *puVar3;
      }
    }
  }
  uVar5 = *(uint *)(param_1 + 0x338) + *(int *)(param_1 + 0x344);
  if (uVar5 <= *(uint *)(param_1 + 0x33c)) {
LAB_00018588:
    if (*(size_t *)(param_1 + 0x344) != 0) {
      memcpy((void *)(*(int *)(param_1 + 0x324) + *(int *)(param_1 + 0x338)),
             *(void **)(param_1 + 0x328),*(size_t *)(param_1 + 0x344));
      *(int *)(param_1 + 0x338) = *(int *)(param_1 + 0x338) + *(int *)(param_1 + 0x344);
      *(undefined4 *)(param_1 + 0x344) = 0;
    }
    *(undefined4 *)(param_1 + 800) = *(undefined4 *)(param_1 + 0x324);
    *(undefined4 *)(param_1 + 0x340) = 0;
    return;
  }
  if (~(*(int *)(param_1 + 0x344) + 0x100U) < *(uint *)(param_1 + 0x338)) {
    pcVar2 = "Potential overflow of save_buffer";
  }
  else {
    iVar6 = uVar5 + 0x100;
    __src = *(void **)(param_1 + 0x324);
    __dest = (void *)png_malloc_warn(param_1,iVar6);
    *(void **)(param_1 + 0x324) = __dest;
    if (__dest != (void *)0x0) {
      memcpy(__dest,__src,*(size_t *)(param_1 + 0x338));
      png_free(param_1,__src);
      *(int *)(param_1 + 0x33c) = iVar6;
      goto LAB_00018588;
    }
    png_free(param_1,__src);
    pcVar2 = "Insufficient memory for save_buffer";
  }
                    /* WARNING: Subroutine does not return */
  png_error(param_1,pcVar2);
}
