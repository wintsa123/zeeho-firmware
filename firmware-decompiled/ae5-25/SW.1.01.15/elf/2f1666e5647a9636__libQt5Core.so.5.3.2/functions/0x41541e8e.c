// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41549306，操作全局量 LAB_41541e96，根据条件分支处理，包含循环遍历。
// 名称：FUN_41541e8e
// 地址：0x41541e8e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41541e8e(int param_1,int param_2,uint param_3,uint param_4,ushort *param_5)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;

  if (((param_1 == 0) || (param_5 == (ushort *)0x0)) || (*(ushort *)(param_1 + 0x18) <= param_3)) {
LAB_41541e96:
    uVar2 = 0x1a66;
  }
  else {
    iVar3 = param_3 * 0x18 + *(int *)(param_1 + 0x14);
    if (param_4 == 0xffff) {
      piVar4 = (int *)(iVar3 + 8);
    }
    else {
      if (*(ushort *)(iVar3 + 0x14) <= param_4) goto LAB_41541e96;
      piVar4 = (int *)(*(int *)(iVar3 + 4) + param_4 * 0x10);
    }
    uVar5 = 0;
    while( true ) {
      if ((uint)*(ushort *)(piVar4 + 2) <= (uVar5 & 0xffff)) {
        return 0xffff;
      }
      uVar1 = *(ushort *)(*piVar4 + uVar5 * 2);
      if ((uint)*(ushort *)(param_1 + 0x24) <= (uint)uVar1) break;
      uVar5 = uVar5 + 1;
      if (*(int *)(*(int *)(param_1 + 0x20) + (uint)uVar1 * 0xc) == param_2) {
        *param_5 = uVar1;
        return 0;
      }
    }
    uVar2 = 0x157f;
  }
  uVar2 = FUN_41549306(uVar2);
  return uVar2;
}
