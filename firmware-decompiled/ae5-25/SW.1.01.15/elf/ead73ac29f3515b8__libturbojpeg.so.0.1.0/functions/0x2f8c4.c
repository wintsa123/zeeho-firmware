// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x1c4、0x138、0x1c8。
// 名称：FUN_0002f8c4
// 地址：0x2f8c4
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_0002f8c4(int param_1,int param_2,int *param_3,undefined4 param_4,int param_5,int *param_6,
                 int param_7)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  int local_30;
  int local_2c;

  iVar9 = *(int *)(param_1 + 0x1c4);
  uVar7 = *(uint *)(param_1 + 0x138);
  iVar2 = *(int *)(iVar9 + 0x5c);
  if (iVar2 < (int)uVar7) {
    uVar7 = uVar7 - iVar2;
  }
  else {
    if (0 < *(int *)(param_1 + 0x24)) {
      piVar8 = (int *)(param_2 + -4);
      puVar6 = (undefined4 *)(iVar9 + 0x30);
      iVar2 = 0;
      local_30 = *(int *)(param_1 + 0xd8);
      do {
        piVar1 = puVar6 + 0xd;
        puVar4 = puVar6 + -9;
        piVar8 = piVar8 + 1;
        iVar2 = iVar2 + 1;
        puVar6 = puVar6 + 1;
        (*(code *)*puVar6)(param_1,local_30,*piVar8 + *piVar1 * *param_3 * 4,puVar4);
        local_30 = local_30 + 0x54;
      } while (iVar2 < *(int *)(param_1 + 0x24));
      uVar7 = *(uint *)(param_1 + 0x138);
    }
    iVar2 = 0;
    *(undefined4 *)(iVar9 + 0x5c) = 0;
  }
  local_2c = iVar9 + 0xc;
  uVar5 = param_7 - *param_6;
  if (*(uint *)(iVar9 + 0x60) <= uVar5) {
    uVar5 = *(uint *)(iVar9 + 0x60);
  }
  if (uVar7 <= uVar5) {
    uVar5 = uVar7;
  }
  (**(code **)(*(int *)(param_1 + 0x1c8) + 4))(param_1,local_2c,iVar2,param_5 + *param_6 * 4,uVar5);
  *param_6 = *param_6 + uVar5;
  iVar2 = *(int *)(param_1 + 0x138);
  iVar3 = *(int *)(iVar9 + 0x5c) + uVar5;
  *(int *)(iVar9 + 0x5c) = iVar3;
  *(uint *)(iVar9 + 0x60) = *(int *)(iVar9 + 0x60) - uVar5;
  if (iVar2 <= iVar3) {
    *param_3 = *param_3 + 1;
  }
  return;
}
