// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001a1ea8、FUN_001a1ef0、SBORROW4、FUN_0019d448，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0019d868
// 地址：0x19d868
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int * FUN_0019d868(int param_1,int param_2)

{
  undefined8 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  bool bVar7;
  undefined8 uVar8;
  undefined4 local_30;
  undefined4 uStack_2c;

  FUN_001a1ea8(&local_30);
  puVar3 = *(undefined4 **)(param_2 + 8);
  piVar5 = (int *)0x0;
  if (puVar3 != (undefined4 *)0x0) {
    piVar5 = (int *)0x0;
    uVar1 = 0xffffffffffffffff;
    do {
      iVar6 = (int)((ulonglong)uVar1 >> 0x20);
      piVar4 = (int *)*puVar3;
      if ((piVar4[0xb1] == 0) && (*piVar4 == 0)) {
        uVar8 = FUN_001a1ef0(local_30,uStack_2c,piVar4[0x67],piVar4[0x68]);
        iVar2 = (int)((ulonglong)uVar8 >> 0x20);
        bVar7 = (uint)uVar1 < (uint)uVar8;
        if ((int)((iVar6 - iVar2) - (uint)bVar7) < 0 !=
            (SBORROW4(iVar6,iVar2) != SBORROW4(iVar6 - iVar2,(uint)bVar7))) {
          piVar5 = piVar4;
          uVar1 = uVar8;
        }
      }
      puVar3 = (undefined4 *)puVar3[2];
    } while (puVar3 != (undefined4 *)0x0);
    if (piVar5 != (int *)0x0) {
      FUN_0019d448(param_2,piVar5);
      *(int *)(*(int *)(param_1 + 3000) + 0x18) = *(int *)(*(int *)(param_1 + 3000) + 0x18) + -1;
      *piVar5 = param_1;
    }
  }
  return piVar5;
}
