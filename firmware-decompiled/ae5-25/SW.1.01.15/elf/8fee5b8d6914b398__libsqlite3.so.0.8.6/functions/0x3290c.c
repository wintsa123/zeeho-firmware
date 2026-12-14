// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00032260、FUN_000326a8、memmove，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003290c
// 地址：0x3290c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0003290c(int param_1,int param_2,uint param_3,int *param_4)

{
  int iVar1;
  uint uVar2;
  ushort uVar3;
  void *__dest;
  int iVar4;
  uint uVar5;

  uVar5 = (uint)*(byte *)(param_1 + 5);
  iVar4 = *(int *)(param_1 + 0x38);
  uVar3 = *(ushort *)(*(int *)(param_1 + 0x40) + param_2 * 2);
  __dest = (void *)(*(int *)(param_1 + 0x40) + param_2 * 2);
  uVar2 = (uVar3 & 0xff) << 8 | (uint)(uVar3 >> 8);
  if ((uVar2 < CONCAT11(*(undefined1 *)(iVar4 + uVar5 + 5),*(undefined1 *)(iVar4 + uVar5 + 6))) ||
     (*(uint *)(*(int *)(param_1 + 0x34) + 0x24) < param_3 + uVar2)) {
    iVar4 = FUN_00032260(0xfbfc);
    *param_4 = iVar4;
    return;
  }
  iVar1 = FUN_000326a8(param_1,uVar2,param_3 & 0xffff,*(int *)(param_1 + 0x34),param_4);
  if (iVar1 != 0) {
    *param_4 = iVar1;
    return;
  }
  uVar3 = *(short *)(param_1 + 0x12) - 1;
  *(ushort *)(param_1 + 0x12) = uVar3;
  if (uVar3 == 0) {
    *(undefined4 *)(iVar4 + uVar5 + 1) = 0;
    *(char *)(uVar5 + iVar4 + 7) = (char)uVar3;
    *(char *)(iVar4 + uVar5 + 5) =
         (char)((uint)*(undefined4 *)(*(int *)(param_1 + 0x34) + 0x24) >> 8);
    *(char *)(iVar4 + uVar5 + 6) = (char)*(undefined4 *)(*(int *)(param_1 + 0x34) + 0x24);
    *(ushort *)(param_1 + 0x10) =
         (((short)*(undefined4 *)(*(int *)(param_1 + 0x34) + 0x24) - (ushort)*(byte *)(param_1 + 5))
         + -8) - (ushort)*(byte *)(param_1 + 6);
    return;
  }
  memmove(__dest,(void *)((int)__dest + 2),((uint)uVar3 - param_2) * 2);
  *(char *)(iVar4 + uVar5 + 3) = (char)((ushort)*(undefined2 *)(param_1 + 0x12) >> 8);
  *(char *)(iVar4 + uVar5 + 4) = (char)*(undefined2 *)(param_1 + 0x12);
  *(short *)(param_1 + 0x10) = *(short *)(param_1 + 0x10) + 2;
  return;
}
