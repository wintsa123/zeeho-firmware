// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00024f92、FUN_000204c8、free，使用字符串 "s.tmp"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00092210
// 地址：0x92210
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00092210(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  int *piVar4;
  int *__ptr;
  int local_20;
  int local_1c;

  if (*(int *)(param_1 + 0x4f4) != 0) {
    FUN_00024f92(&local_20);
    while ((__ptr = *(int **)(param_1 + 0x4ec), __ptr != (int *)(param_1 + 0x4ec) &&
           (__ptr != (int *)0x0))) {
      if (param_2 == 0) {
        iVar1 = *(int *)(*(int *)(param_1 + 0xc) + 0x70);
        iVar2 = local_20 - __ptr[4];
        pcVar3 = (char *)(local_1c - __ptr[5]);
        if ((int)pcVar3 < 0) {
          iVar2 = iVar2 + -1;
          pcVar3 = "s.tmp" + (int)(pcVar3 + 1);
        }
        if (iVar2 <= iVar1) {
          if (iVar1 != iVar2) {
            return;
          }
          if ((int)pcVar3 < 1) {
            return;
          }
        }
      }
      param_2 = 0;
      FUN_000204c8(1,"%s: Expire STA tracking entry for %02x:%02x:%02x:%02x:%02x:%02x",
                   *(undefined4 *)(**(int **)(param_1 + 0x28) + 8),(char)__ptr[2],
                   *(undefined1 *)((int)__ptr + 9),*(undefined1 *)((int)__ptr + 10),
                   *(undefined1 *)((int)__ptr + 0xb),(char)__ptr[3],
                   *(undefined1 *)((int)__ptr + 0xd));
      iVar2 = *__ptr;
      piVar4 = (int *)__ptr[1];
      *(int **)(iVar2 + 4) = piVar4;
      *piVar4 = iVar2;
      *(int *)(param_1 + 0x4f4) = *(int *)(param_1 + 0x4f4) + -1;
      free(__ptr);
    }
  }
  return;
}
