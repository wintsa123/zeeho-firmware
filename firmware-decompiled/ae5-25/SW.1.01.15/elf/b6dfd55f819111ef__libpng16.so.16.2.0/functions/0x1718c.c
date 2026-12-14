// 功能：内部函数：作为内部辅助例程执行数据处理；使用字符串 "0123456789ABCDEF0123456789ABCDEF"，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001718c
// 地址：0x1718c
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_0001718c(uint param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined1 *puVar7;
  int iVar8;
  bool bVar9;

  iVar2 = 0;
  uVar6 = 0x18;
  do {
    uVar4 = param_1 >> (uVar6 & 0xff);
    iVar8 = iVar2 + 1;
    puVar7 = (undefined1 *)(param_2 + iVar2);
    uVar5 = uVar4 & 0xff;
    if ((uVar5 - 0x41 < 0x3a) && (5 < uVar5 - 0x5b)) {
      *puVar7 = (char)uVar4;
    }
    else {
      *puVar7 = 0x5b;
      cVar1 = "0123456789ABCDEF0123456789ABCDEF"[uVar4 & 0xf];
      *(char *)(param_2 + iVar8) = "0123456789ABCDEF0123456789ABCDEF"[(int)uVar5 >> 4];
      iVar8 = iVar2 + 4;
      puVar7[2] = cVar1;
      *(undefined1 *)(param_2 + iVar2 + 3) = 0x5d;
    }
    bVar9 = uVar6 != 0;
    iVar2 = iVar8;
    uVar6 = uVar6 - 8;
  } while (bVar9);
  if (param_3 == 0) {
    *(undefined1 *)(param_2 + iVar8) = 0;
  }
  else {
    *(undefined1 *)(param_2 + iVar8) = 0x3a;
    pcVar3 = (char *)(param_3 + -1);
    iVar2 = iVar8 + 2;
    *(undefined1 *)(param_2 + iVar8 + 1) = 0x20;
    do {
      pcVar3 = pcVar3 + 1;
      if (*pcVar3 == '\0') break;
      iVar2 = iVar2 + 1;
      *(char *)(param_2 + -1 + iVar2) = *pcVar3;
    } while (iVar8 + 0xc5 != iVar2);
    *(undefined1 *)(param_2 + iVar2) = 0;
  }
  return;
}
