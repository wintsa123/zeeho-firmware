// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007d594、FUN_0001ec5c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001ecf8
// 地址：0x1ecf8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0001ecf8(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint extraout_r1;
  uint extraout_r1_00;
  int iVar1;
  uint extraout_r1_01;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  iVar5 = *(int *)(param_1 + 0x20);
  uVar3 = *(uint *)(param_1 + 0x2c);
  uVar2 = iVar5 - param_2;
  if (uVar2 < uVar3) {
    FUN_0007d594(param_2,uVar3,param_3,uVar2,param_4);
    FUN_0007d594(iVar5,uVar3);
    uVar3 = extraout_r1;
    uVar2 = extraout_r1_00;
  }
  else {
    uVar3 = uVar3 >> 1;
    uVar2 = uVar3 - 1;
  }
  while( true ) {
    piVar4 = (int *)(*(int *)(param_1 + 0x30) + uVar3 * 4);
    iVar5 = *(int *)(*(int *)(param_1 + 0x30) + uVar3 * 4);
    while (iVar5 != 0) {
      if (*(uint *)(iVar5 + 8) < param_2) {
        piVar4 = (int *)(iVar5 + 0x10);
      }
      else {
        iVar1 = *(int *)(iVar5 + 0x10);
        *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + -1;
        *piVar4 = iVar1;
        if (*(char *)(iVar5 + 0xc) == '\0') {
          iVar1 = *(int *)(iVar5 + 0x18);
          iVar7 = *(int *)(iVar5 + 0x1c);
          iVar6 = *(int *)(iVar5 + 0x14);
          *(int *)(iVar7 + 0x18) = iVar1;
          *(int *)(iVar1 + 0x1c) = iVar7;
          *(undefined1 *)(iVar5 + 0xc) = 1;
          iVar1 = *(int *)(iVar6 + 0x24);
          *(undefined4 *)(iVar5 + 0x18) = 0;
          *(undefined4 *)(iVar5 + 0x1c) = 0;
          *(int *)(iVar6 + 0x24) = iVar1 + -1;
        }
        FUN_0001ec5c(iVar5);
      }
      iVar5 = *piVar4;
    }
    if (uVar3 == uVar2) break;
    FUN_0007d594(uVar3 + 1,*(undefined4 *)(param_1 + 0x2c));
    uVar3 = extraout_r1_01;
  }
  return;
}
