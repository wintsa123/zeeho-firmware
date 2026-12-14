// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0001c53c、FUN_0007d594、sqlite3_free，操作全局量 DAT_0009a248、LAB_00022d3a，根据条件分支处理，包含循环遍历。
// 名称：FUN_00022c9c
// 地址：0x22c9c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00022c9c(uint *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int extraout_r1;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  int local_2c;

  uVar4 = *param_1 << 1;
  if (uVar4 < 0x100) {
    uVar4 = 0x100;
  }
  if ((*param_1 != 0) && (DAT_0009a248 != (code *)0x0)) {
    (*DAT_0009a248)();
  }
  iVar2 = FUN_0001c53c(uVar4 << 2,0);
  uVar7 = *param_1;
  if (uVar7 == 0) {
    if (iVar2 == 0) {
      return;
    }
LAB_00022d3a:
    local_2c = *param_2;
  }
  else {
    if (DAT_0009a24c == (code *)0x0) {
      if (iVar2 == 0) {
        return;
      }
    }
    else {
      (*DAT_0009a24c)();
      if (iVar2 == 0) {
        return;
      }
      uVar7 = *param_1;
      if (uVar7 == 0) goto LAB_00022d3a;
    }
    local_2c = *param_2;
    uVar5 = 0;
    piVar6 = (int *)(local_2c + -4);
    do {
      piVar6 = piVar6 + 1;
      iVar1 = *piVar6;
      while (iVar1 != 0) {
        FUN_0007d594(*(undefined4 *)(iVar1 + 8),uVar4);
        iVar3 = *(int *)(iVar1 + 0x10);
        *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(iVar2 + extraout_r1 * 4);
        *(int *)(iVar2 + extraout_r1 * 4) = iVar1;
        iVar1 = iVar3;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar7);
  }
  sqlite3_free(local_2c);
  *param_2 = iVar2;
  *param_1 = uVar4;
  return;
}
