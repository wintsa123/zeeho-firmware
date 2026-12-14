// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001a1ea8、FUN_001a1ef0，操作全局量 LAB_00196f42、LAB_00196f16，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00196ee0
// 地址：0x196ee0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined8 FUN_00196ee0(int param_1,undefined4 *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined8 uVar6;
  undefined4 local_28 [3];

  uVar2 = *(uint *)(param_1 + 0x610);
  if (param_3 == 0) {
    if ((int)uVar2 < 1) {
      iVar5 = 0;
      iVar3 = 0;
      goto LAB_00196f42;
    }
LAB_00196f16:
    iVar3 = (int)uVar2 >> 0x1f;
    if (param_2 == (undefined4 *)0x0) goto LAB_00196f62;
LAB_00196f1a:
    if (param_3 != 0) goto LAB_00196f02;
    puVar4 = (undefined4 *)(param_1 + 0xb20);
  }
  else {
    if ((int)uVar2 < 1) {
      uVar2 = *(uint *)(param_1 + 0x614);
      if (0 < (int)uVar2) goto LAB_00196efe;
      iVar3 = 0;
      uVar2 = 300000;
    }
    else {
      uVar1 = *(uint *)(param_1 + 0x614);
      if ((int)uVar1 < 1) goto LAB_00196f16;
      if ((int)uVar1 <= (int)uVar2) {
        uVar2 = uVar1;
      }
LAB_00196efe:
      iVar3 = (int)uVar2 >> 0x1f;
    }
    if (param_2 == (undefined4 *)0x0) {
LAB_00196f62:
      param_2 = local_28;
      FUN_001a1ea8(param_2);
      goto LAB_00196f1a;
    }
LAB_00196f02:
    puVar4 = (undefined4 *)(param_1 + 0xb18);
  }
  uVar6 = FUN_001a1ef0(*param_2,param_2[1],*puVar4,puVar4[1]);
  iVar5 = uVar2 - (uint)uVar6;
  iVar3 = (iVar3 - (int)((ulonglong)uVar6 >> 0x20)) - (uint)(uVar2 < (uint)uVar6);
  if (iVar5 == 0 && iVar3 == 0) {
    iVar5 = -1;
    iVar3 = -1;
  }
LAB_00196f42:
  return CONCAT44(iVar3,iVar5);
}
