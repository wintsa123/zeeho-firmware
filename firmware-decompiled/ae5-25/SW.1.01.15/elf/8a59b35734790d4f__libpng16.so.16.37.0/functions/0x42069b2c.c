// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 png_malloc、png_calloc，操作全局量 LAB_42069bc2、LAB_42069b9a，根据条件分支处理，读写参数对象字段。
// 名称：FUN_42069b2c
// 地址：0x42069b2c
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void FUN_42069b2c(int param_1,uint param_2)

{
  char cVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  iVar6 = *(int *)(param_1 + 0x248);
  uVar4 = (int)(short)(ushort)*(byte *)(param_1 + 0x29c) *
          (int)(short)(ushort)*(byte *)(param_1 + 0x299);
  *(undefined1 *)(param_1 + 0x29f) = *(undefined1 *)(param_1 + 0x29a);
  if (uVar4 < 8) {
    iVar6 = uVar4 * iVar6;
  }
  else {
    param_2 = uVar4 >> 3;
  }
  *(char *)(param_1 + 0x29e) = (char)uVar4;
  if (uVar4 < 8) {
    param_2 = iVar6 + 7U >> 3;
  }
  else {
    param_2 = param_2 * iVar6;
  }
  iVar7 = param_2 + 1;
  puVar2 = (undefined1 *)png_malloc(param_1,iVar7);
  iVar6 = *(int *)(param_1 + 0x24c);
  uVar4 = (uint)*(byte *)(param_1 + 0x296);
  if (iVar6 == 1) {
    uVar4 = uVar4 & 0x1f;
  }
  *puVar2 = 0;
  iVar5 = *(int *)(param_1 + 0x248);
  *(undefined1 **)(param_1 + 0x26c) = puVar2;
  if (iVar5 == 1) {
    uVar4 = uVar4 & 0x2f;
  }
  if (uVar4 == 0) {
    *(undefined1 *)(param_1 + 0x296) = 8;
LAB_42069bc2:
    cVar1 = *(char *)(param_1 + 0x294);
  }
  else {
    *(char *)(param_1 + 0x296) = (char)uVar4;
    if (((uVar4 & 0xf0) == 0) || (*(int *)(param_1 + 0x270) != 0)) {
LAB_42069b9a:
      if ((uVar4 & 0xe0) == 0) {
        iVar5 = *(int *)(param_1 + 0x248);
        iVar6 = *(int *)(param_1 + 0x24c);
        goto LAB_42069bc2;
      }
    }
    else {
      uVar3 = png_malloc(param_1,iVar7);
      iVar6 = -((int)(uVar4 << 0x1b) >> 0x1f);
      *(undefined4 *)(param_1 + 0x270) = uVar3;
      if ((int)(uVar4 << 0x1a) < 0) {
        iVar6 = iVar6 + 1;
      }
      if ((int)(uVar4 << 0x19) < 0) {
        iVar6 = iVar6 + 1;
        if (-1 < (int)(uVar4 << 0x18)) goto LAB_42069c1e;
LAB_42069c02:
        uVar3 = png_malloc(param_1,iVar7);
        *(undefined4 *)(param_1 + 0x274) = uVar3;
        goto LAB_42069b9a;
      }
      if (-1 < (int)(uVar4 << 0x18)) {
LAB_42069c1e:
        if (iVar6 < 2) goto LAB_42069b9a;
        goto LAB_42069c02;
      }
      if (iVar6 != 0) goto LAB_42069c02;
    }
    uVar3 = png_calloc(param_1,iVar7);
    cVar1 = *(char *)(param_1 + 0x294);
    iVar5 = *(int *)(param_1 + 0x248);
    iVar6 = *(int *)(param_1 + 0x24c);
    *(undefined4 *)(param_1 + 0x268) = uVar3;
  }
  if ((cVar1 == '\0') || (*(int *)(param_1 + 0x1c4) << 0x1e < 0)) {
    *(int *)(param_1 + 0x250) = iVar6;
    *(int *)(param_1 + 0x254) = iVar5;
    return;
  }
  *(uint *)(param_1 + 0x250) = iVar6 + 7U >> 3;
  *(uint *)(param_1 + 0x254) = iVar5 + 7U >> 3;
  return;
}
