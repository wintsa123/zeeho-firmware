// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、memcpy，操作全局量 LAB_000f5d5c，根据条件分支处理，包含循环遍历。
// 名称：FUN_000f5d14
// 地址：0xf5d14
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000f5d14(int param_1,int param_2)

{
  void *__src;
  int iVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  int *piVar5;
  int iVar6;

  if (0 < *(int *)(param_1 + 0x12b8)) {
    piVar5 = (int *)(param_2 + 0x1cc4);
    iVar6 = 0;
    do {
      while( true ) {
        *(undefined1 *)(piVar5 + 4) = 0x80;
        *(undefined1 *)((int)piVar5 + 0x11) = 0x80;
        if (*(int *)(param_2 + 0x12bc) != 0) break;
        iVar1 = piVar5[1];
        if (iVar1 < 1) goto LAB_000f5d5c;
        puVar2 = (undefined2 *)piVar5[3];
        puVar3 = puVar2;
        do {
          *puVar3 = 0;
          puVar3[1] = 4;
          puVar4 = puVar3 + 3;
          *(undefined1 *)(puVar3 + 2) = 0;
          *(undefined1 *)((int)puVar3 + 5) = 1;
          puVar3 = puVar4;
        } while (puVar4 != puVar2 + iVar1 * 3);
        iVar6 = iVar6 + 1;
        piVar5 = piVar5 + 0x285;
        if (*(int *)(param_1 + 0x12b8) <= iVar6) {
          return;
        }
      }
      __src = *(void **)(param_1 + (*piVar5 + 0x258c) * 4 + 4);
      if (__src == (void *)0x0) {
        memset((void *)piVar5[2],0x80,piVar5[1] << 5);
      }
      else {
        memcpy((void *)piVar5[2],__src,piVar5[1] << 5);
      }
LAB_000f5d5c:
      iVar6 = iVar6 + 1;
      piVar5 = piVar5 + 0x285;
    } while (iVar6 < *(int *)(param_1 + 0x12b8));
  }
  return;
}
