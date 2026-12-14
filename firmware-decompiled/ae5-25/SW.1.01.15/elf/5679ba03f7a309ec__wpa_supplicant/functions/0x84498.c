// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00085890、malloc，操作全局量 LAB_000844f8，根据条件分支处理，包含循环遍历。
// 名称：FUN_00084498
// 地址：0x84498
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void * FUN_00084498(int param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *local_1c;
  undefined4 uStack_18;

  local_1c = param_2;
  uStack_18 = param_3;
  piVar1 = (int *)FUN_00085890(&local_1c);
  if (piVar1 != (int *)0x0) {
    *param_2 = 0;
    pvVar2 = malloc((int)local_1c << 3);
    if (pvVar2 != (void *)0x0) {
      do {
        iVar3 = *piVar1;
        iVar4 = piVar1[1];
        if (iVar3 == 0x989c) goto LAB_000844f8;
        if (iVar3 == 0) {
          if (iVar4 - 0x15U < 0x17) {
            if (-1 < (int)((0x400011U >> (iVar4 - 0x15U & 0xff)) << 0x1f)) goto LAB_000844f8;
          }
          else if ((iVar4 != 0x37) &&
                  (((iVar4 != 0xd || (param_1 == 0)) || (*(int *)(param_1 + 0x84) != 0)))) {
LAB_000844f8:
            iVar5 = *param_2;
            *(int *)((int)pvVar2 + iVar5 * 8) = iVar3;
            *param_2 = iVar5 + 1;
            *(int *)((int)pvVar2 + iVar5 * 8 + 4) = iVar4;
          }
        }
        piVar1 = (int *)piVar1[0x10];
        if (piVar1 == (int *)0x0) {
          return pvVar2;
        }
      } while( true );
    }
  }
  return (void *)0x0;
}
