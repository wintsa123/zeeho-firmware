// 功能：判断当前进程是否只有一个线程（未被多线程共享地址空间）
// 名称：current_is_single_threaded
// 地址：0xc052f820
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 current_is_single_threaded(void)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined1 auStack_8c [128];

  iVar4 = *(int *)(((uint)(auStack_8c + 0x80) & 0xffffe000) + 0xc);
  if (*(int *)(*(int *)(iVar4 + 0x338) + 4) == 1) {
    uVar1 = 1;
    if (*(int *)(*(int *)(iVar4 + 0x178) + 0x28) != 1) {
      puVar3 = (undefined4 *)(DAT_c0803ee0 + -0x170);
      if (puVar3 != &DAT_c0803d70) {
        do {
          if (((-1 < (int)(puVar3[3] << 10)) && (*(undefined4 **)(iVar4 + 0x208) != puVar3)) &&
             (piVar2 = *(int **)(puVar3[0xce] + 0xc), piVar2 != (int *)(puVar3[0xce] + 0xc))) {
            do {
              if (piVar2[-0x34] == *(int *)(iVar4 + 0x178)) {
                return 0;
              }
            } while ((piVar2[-0x34] == 0) &&
                    (piVar2 = (int *)*piVar2, piVar2 != (int *)(puVar3[0xce] + 0xc)));
          }
          puVar3 = (undefined4 *)(puVar3[0x5c] + -0x170);
        } while (puVar3 != &DAT_c0803d70);
      }
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
