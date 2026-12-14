// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02da3780、FUN_ram_02da36d4，操作全局量 LAB_ram_02d7d754，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d7d712
// 地址：0x2d7d712
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d7d712(int param_1,int param_2)

{
  char *pcVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int unaff_gp;

  if ((*(uint *)(param_2 + 0x34) & 0x2000000) != 0) {
    return;
  }
  if (*(char *)(param_2 + 1) == '\0') {
    FUN_ram_02da3780(param_2);
    *(undefined1 *)(param_2 + 0x40c) = 0;
  }
  else {
    if (*(char *)(param_2 + 1) != '\x01') goto LAB_ram_02d7d754;
    FUN_ram_02da36d4(param_2);
    *(undefined1 *)(param_2 + 0x40c) = 0;
  }
  *(undefined1 *)(param_2 + 0x40d) = 2;
LAB_ram_02d7d754:
  puVar4 = (undefined4 *)(param_1 + 0xdc);
  uVar2 = 0;
  puVar5 = puVar4;
  for (iVar3 = 0; iVar3 < (int)(uint)*(byte *)(param_1 + 0xe8); iVar3 = iVar3 + 1) {
    pcVar1 = (char *)*puVar5;
    puVar5 = puVar5 + 1;
    if (*pcVar1 != '\x01') {
      if ((*(uint *)(pcVar1 + 0x34) & 0x2000000) == 0) {
        if ((pcVar1[1] == '\0') || (pcVar1[1] == '\x01')) {
          if (pcVar1[0x40c] == '\0') {
            uVar2 = uVar2 + 1;
          }
          else {
            uVar2 = uVar2 + 0x100;
          }
        }
      }
      else {
        uVar2 = uVar2 + 0x10000;
      }
    }
  }
  if ((*(char *)(unaff_gp + -0x1e370) == '\x02') && ((uVar2 >> 8 & 0xff) != 0)) {
    return;
  }
  for (iVar3 = 0; iVar3 < (int)(uint)*(byte *)(param_1 + 0xe8); iVar3 = iVar3 + 1) {
    pcVar1 = (char *)*puVar4;
    puVar4 = puVar4 + 1;
    if ((*pcVar1 != '\x01') && ((*(uint *)(pcVar1 + 0x34) & 0x2000000) == 0)) {
      if (pcVar1[1] == '\0') {
        pcVar1[0x40c] = '\0';
        pcVar1[0x40d] = '\0';
      }
      else if (pcVar1[1] == '\x01') {
        pcVar1[0x40c] = '\0';
        pcVar1[0x40d] = '\0';
      }
    }
  }
  *(undefined1 *)(unaff_gp + -0x1e370) = 0;
  return;
}
