// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001a1ea8、FUN_001afde8、FUN_001af8f4、FUN_001af900、FUN_001a1ef0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0019d8dc
// 地址：0x19d8dc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int * FUN_0019d8dc(int param_1)

{
  int iVar1;
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  bool bVar10;
  undefined8 uVar11;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined1 auStack_34 [16];

  iVar5 = *(int *)(param_1 + 3000);
  FUN_001a1ea8(&local_3c);
  if (*(int *)(param_1 + 0x80) != 0) {
    FUN_001afde8(param_1,5,2);
  }
  FUN_001af8f4(iVar5,auStack_34);
  iVar3 = FUN_001af900(auStack_34);
  piVar8 = (int *)0x0;
  if (iVar3 != 0) {
    iVar9 = 0;
    piVar8 = (int *)0x0;
    uVar2 = 0xffffffffffffffff;
    do {
      iVar3 = *(int *)(iVar3 + 0xc);
      for (puVar6 = *(undefined4 **)(iVar3 + 8); iVar1 = (int)((ulonglong)uVar2 >> 0x20),
          puVar6 != (undefined4 *)0x0; puVar6 = (undefined4 *)puVar6[2]) {
        piVar7 = (int *)*puVar6;
        if (((piVar7[0xb1] == 0) && (*piVar7 == 0)) &&
           (uVar11 = FUN_001a1ef0(local_3c,uStack_38,piVar7[0x67],piVar7[0x68]),
           iVar4 = (int)((ulonglong)uVar11 >> 0x20), bVar10 = (uint)uVar2 < (uint)uVar11,
           (int)((iVar1 - iVar4) - (uint)bVar10) < 0 !=
           (SBORROW4(iVar1,iVar4) != SBORROW4(iVar1 - iVar4,(uint)bVar10)))) {
          piVar8 = piVar7;
          iVar9 = iVar3;
          uVar2 = uVar11;
        }
      }
      iVar3 = FUN_001af900(auStack_34);
    } while (iVar3 != 0);
    if (piVar8 != (int *)0x0) {
      FUN_0019d448(iVar9,piVar8);
      *(int *)(iVar5 + 0x18) = *(int *)(iVar5 + 0x18) + -1;
      *piVar8 = param_1;
    }
  }
  if (*(int *)(param_1 + 0x80) != 0) {
    FUN_001afe10(param_1,5);
  }
  return piVar8;
}
