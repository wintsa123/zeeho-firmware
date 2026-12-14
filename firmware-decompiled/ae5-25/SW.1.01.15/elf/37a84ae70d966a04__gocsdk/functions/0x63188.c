// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0006b618、FUN_0006b544，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_00063188
// 地址：0x63188
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 FUN_00063188(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;

  if ((param_2 == 0) || (*param_1 != param_3)) {
    return 0xffffffff;
  }
  iVar1 = FUN_0006b618(*(undefined4 *)(param_1[3] + 4));
  if (iVar1 != 0) {
    return 0xffffffff;
  }
  if (0 < param_1[1]) {
    uVar7 = 0;
    do {
      iVar1 = 1 << (uVar7 & 0xff);
      if (0 < iVar1) {
        iVar5 = iVar1 << 3;
        iVar4 = iVar1 << 2;
        iVar6 = 0;
        do {
          iVar6 = iVar6 + 1;
          puVar3 = *(undefined4 **)(param_1[3] + iVar4);
          iVar2 = FUN_0006b544(*(undefined4 *)(param_1[3] + iVar5),*puVar3,puVar3[1]);
          if (iVar2 != 0) {
            return 0xffffffff;
          }
          puVar3 = *(undefined4 **)(param_1[3] + iVar4);
          iVar2 = param_1[3] + iVar5;
          iVar5 = iVar5 + 8;
          iVar4 = iVar4 + 4;
          iVar2 = FUN_0006b544(*(undefined4 *)(iVar2 + 4),*puVar3,puVar3[1]);
          if (iVar2 != 0) {
            return 0xffffffff;
          }
        } while (iVar6 != iVar1);
      }
      uVar7 = uVar7 + 1;
    } while ((int)uVar7 < param_1[1]);
  }
  return 0;
}
