// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001f48c、FUN_0001f6d0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001f7a4
// 地址：0x1f7a4
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_0001f7a4(int param_1,uint param_2)

{
  uint uVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  undefined1 uVar5;
  int *piVar6;
  bool bVar7;

  piVar6 = *(int **)(param_1 + 4);
  cVar2 = '\0';
  if (*(char *)(param_1 + 9) != '\0') {
    FUN_0001f48c();
    cVar2 = *(char *)(param_1 + 9);
  }
  iVar4 = *piVar6;
  if (*(char *)(iVar4 + 0xd) == '\0') {
    uVar1 = param_2 & 7;
    *(bool *)(iVar4 + 7) = uVar1 == 1;
    *(bool *)(iVar4 + 8) = 2 < uVar1;
    bVar7 = uVar1 == 1;
    if (bVar7) {
      *(undefined1 *)(iVar4 + 0xc) = 0;
    }
    if (bVar7) {
      *(undefined1 *)(iVar4 + 10) = 0;
    }
    *(bool *)(iVar4 + 9) = uVar1 == 4;
    bVar3 = 0;
    if (!bVar7) {
      if ((int)(param_2 << 0x1c) < 0) {
        bVar3 = 3;
        *(undefined1 *)(iVar4 + 0xc) = 3;
        *(undefined1 *)(iVar4 + 10) = 3;
      }
      else {
        if ((int)(param_2 << 0x1b) < 0) {
          uVar5 = 3;
          *(undefined1 *)(iVar4 + 0xc) = 2;
        }
        else {
          uVar5 = 2;
          *(undefined1 *)(iVar4 + 0xc) = 2;
        }
        bVar3 = 2;
        *(undefined1 *)(iVar4 + 10) = uVar5;
      }
      if (2 < uVar1) {
        bVar3 = bVar3 | 0x20;
      }
    }
  }
  else {
    bVar3 = 0;
    *(undefined1 *)(iVar4 + 0xc) = 0;
    *(undefined2 *)(iVar4 + 8) = 0;
    *(undefined1 *)(iVar4 + 10) = 0;
    *(undefined1 *)(iVar4 + 7) = 1;
  }
  *(byte *)(iVar4 + 0xb) = bVar3;
  if ((int)(param_2 << 0x1a) < 0) {
    bVar3 = *(byte *)(iVar4 + 0x15) & 0xfe;
  }
  else {
    bVar3 = *(byte *)(iVar4 + 0x15) | 1;
  }
  *(byte *)(iVar4 + 0x15) = bVar3;
  if (cVar2 != '\0') {
    FUN_0001f6d0(param_1);
  }
  return 0;
}
