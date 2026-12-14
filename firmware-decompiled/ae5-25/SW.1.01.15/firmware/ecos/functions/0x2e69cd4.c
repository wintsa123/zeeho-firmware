// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e687b2、FUN_ram_02e697a0、FUN_ram_02e696e4、FUN_ram_02e68ec4、FUN_ram_02e694fe，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02e69cd4
// 地址：0x2e69cd4
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e69cd4(uint *param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  int local_34;

  FUN_ram_02e687b2();
  *param_1 = param_2 | *param_1;
  if (param_1[1] != 0) {
    local_34 = 0;
    puVar5 = param_1 + 1;
    do {
      iVar1 = FUN_ram_02e697a0(puVar5);
      puVar4 = *(uint **)(iVar1 + 0x58);
      uVar3 = *puVar4;
      if (((uVar3 == 0) || ((uVar3 & *param_1) != uVar3)) && ((puVar4[1] & *param_1) == 0)) {
        FUN_ram_02e696e4(&local_34);
      }
      else {
        *(undefined4 *)(iVar1 + 0x90) = 0;
        *(undefined4 *)(iVar1 + 0x94) = 7;
        FUN_ram_02e68ec4(iVar1);
        puVar4[2] = *param_1;
        if (puVar4[3] != 0) {
          *param_1 = 0;
        }
      }
    } while (*puVar5 != 0);
    while (local_34 != 0) {
      uVar2 = FUN_ram_02e697a0(&local_34);
      FUN_ram_02e696e4(puVar5,uVar2);
    }
    while (local_34 != 0) {
      FUN_ram_02e694fe(&local_34);
    }
  }
  FUN_ram_02e687c4();
  return;
}
