// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// 名称：FUN_0004467c
// 地址：0x4467c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0004467c(int param_1,undefined1 *param_2,int *param_3)

{
  void *pvVar1;
  int iVar2;
  uint uVar3;
  void *__src;
  int iVar4;
  void *unaff_r10;

  iVar4 = *(int *)(param_1 + 0x34);
  pvVar1 = *(void **)(param_2 + 0x38);
  __src = (void *)((uint)*(byte *)(param_1 + 5) + *(int *)(param_1 + 0x38));
  if (*(int *)(param_2 + 0x54) == 1) {
    unaff_r10 = (void *)((int)pvVar1 + 100);
  }
  if (*(int *)(param_2 + 0x54) != 1) {
    unaff_r10 = pvVar1;
  }
  uVar3 = (uint)CONCAT11(*(undefined1 *)((int)__src + 5),*(undefined1 *)((int)__src + 6));
  memcpy((void *)((int)pvVar1 + uVar3),(void *)(*(int *)(param_1 + 0x38) + uVar3),
         *(int *)(iVar4 + 0x24) - uVar3);
  memcpy(unaff_r10,__src,(uint)*(ushort *)(param_1 + 0xe) + (uint)*(ushort *)(param_1 + 0x12) * 2);
  *param_2 = 0;
  iVar2 = FUN_000323ac(param_2);
  if (iVar2 == 0) {
    if (*(char *)(iVar4 + 0x11) == '\0') {
      return;
    }
    iVar2 = FUN_000445cc(param_2);
  }
  *param_3 = iVar2;
  return;
}
