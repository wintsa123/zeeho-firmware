// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dac6f4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dad53c
// 地址：0x2dad53c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dad53c(int param_1)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int iVar5;

  iVar5 = *(int *)(param_1 + 0x10);
  piVar4 = *(int **)(iVar5 + 0x2d814);
  *(undefined1 *)(piVar4 + 5) = 0;
  bVar1 = *(byte *)((int)piVar4 + 0x15);
  if ((piVar4[1] != 0) &&
     (*(byte *)(piVar4 + 5) = bVar1, *(char *)(*(int *)(iVar5 + 0x2d814) + 0x356) == '\0')) {
    *(byte *)(piVar4 + 5) = '\x01' - bVar1;
  }
  iVar3 = *(int *)(iVar5 + 0x2d814);
  *piVar4 = *(int *)(iVar3 + (uint)bVar1 * 4 + 0x340);
  if (*(int *)(iVar3 + 0x5c) == 3) {
    *(undefined1 *)(iVar3 + 0x418) = 0;
    FUN_ram_02dac6f4();
  }
  *(undefined1 *)(*(int *)(iVar5 + 0x2d814) + 0x365) = 8;
  *(undefined1 *)(*(int *)(iVar5 + 0x2d814) + 0x366) = 8;
  iVar5 = *(int *)(iVar5 + 0x2d814);
  if (*(int *)(iVar5 + 0x5c) != 3) {
    iVar3 = *piVar4;
    if ((iVar3 == 0) || (iVar3 == 3)) {
      cVar2 = '\x01';
    }
    else {
      if (iVar3 != 1) {
        return;
      }
      cVar2 = '\x01' - *(char *)(iVar5 + 0x367);
    }
    *(char *)(iVar5 + 0x367) = cVar2;
  }
  return;
}
