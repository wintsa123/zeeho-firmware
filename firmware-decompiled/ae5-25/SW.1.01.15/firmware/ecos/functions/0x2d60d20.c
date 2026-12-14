// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x1e214、0x8009、0x200。
// 名称：FUN_ram_02d60d20
// 地址：0x2d60d20
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d60d20(void)

{
  char cVar1;
  int iVar2;
  char cVar3;
  int unaff_gp;

  iVar2 = *(int *)(unaff_gp + -0x1e214);
  cVar1 = *(char *)(iVar2 + (uint)*(byte *)(iVar2 + 0x8009) * 0x200 +
                    (uint)*(byte *)(iVar2 + 0x8008) + 0x18c2);
  cVar3 = -1;
  if (cVar1 != -1) {
    cVar3 = *(char *)(iVar2 + 0x8007) + cVar1;
  }
  *(char *)(iVar2 + 0x8006) = cVar3;
  return;
}
