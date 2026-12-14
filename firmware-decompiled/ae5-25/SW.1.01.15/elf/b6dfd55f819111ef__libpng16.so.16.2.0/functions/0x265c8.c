// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 png_malloc、png_calloc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000265c8
// 地址：0x265c8
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_000265c8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;

  uVar3 = (uint)*(byte *)(param_1 + 0x2a1);
  iVar5 = *(int *)(param_1 + 0x248);
  uVar4 = (int)(short)(ushort)*(byte *)(param_1 + 0x2a4) *
          (int)(short)(ushort)*(byte *)(param_1 + 0x2a1);
  if (uVar4 < 8) {
    iVar5 = uVar4 * iVar5;
  }
  else {
    uVar3 = uVar4 >> 3;
  }
  *(char *)(param_1 + 0x2a6) = (char)uVar4;
  if (uVar4 < 8) {
    uVar3 = iVar5 + 7;
  }
  else {
    uVar3 = uVar3 * iVar5;
  }
  if (uVar4 < 8) {
    uVar3 = uVar3 >> 3;
  }
  *(undefined1 *)(param_1 + 0x2a7) = *(undefined1 *)(param_1 + 0x2a2);
  puVar1 = (undefined1 *)
           png_malloc(param_1,uVar3 + 1,*(undefined1 *)(param_1 + 0x2a2),uVar4,param_4);
  *puVar1 = 0;
  *(undefined1 **)(param_1 + 0x26c) = puVar1;
  if ((int)((uint)*(byte *)(param_1 + 0x29e) << 0x1b) < 0) {
    puVar1 = (undefined1 *)png_malloc(param_1,*(int *)(param_1 + 600) + 1);
    *(undefined1 **)(param_1 + 0x270) = puVar1;
    *puVar1 = 1;
  }
  if ((*(byte *)(param_1 + 0x29e) & 0xe0) != 0) {
    uVar2 = png_calloc(param_1,uVar3 + 1);
    *(undefined4 *)(param_1 + 0x268) = uVar2;
    if ((int)((uint)*(byte *)(param_1 + 0x29e) << 0x1a) < 0) {
      puVar1 = (undefined1 *)png_malloc(param_1,*(int *)(param_1 + 600) + 1);
      *(undefined1 **)(param_1 + 0x274) = puVar1;
      *puVar1 = 2;
    }
    if ((int)((uint)*(byte *)(param_1 + 0x29e) << 0x19) < 0) {
      puVar1 = (undefined1 *)png_malloc(param_1,*(int *)(param_1 + 600) + 1);
      *(undefined1 **)(param_1 + 0x278) = puVar1;
      *puVar1 = 3;
    }
    if (*(char *)(param_1 + 0x29e) < '\0') {
      puVar1 = (undefined1 *)png_malloc(param_1,*(int *)(param_1 + 600) + 1);
      *(undefined1 **)(param_1 + 0x27c) = puVar1;
      *puVar1 = 4;
    }
  }
  uVar3 = *(uint *)(param_1 + 0x248);
  if ((*(char *)(param_1 + 0x29c) == '\0') || (*(int *)(param_1 + 0x1c4) << 0x1e < 0)) {
    *(int *)(param_1 + 0x250) = *(int *)(param_1 + 0x24c);
  }
  else {
    uVar3 = uVar3 + 7 >> 3;
    *(uint *)(param_1 + 0x250) = *(int *)(param_1 + 0x24c) + 7U >> 3;
  }
  *(uint *)(param_1 + 0x254) = uVar3;
  return;
}
