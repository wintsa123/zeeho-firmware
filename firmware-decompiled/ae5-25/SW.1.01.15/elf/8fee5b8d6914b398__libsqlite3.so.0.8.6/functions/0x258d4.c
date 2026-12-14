// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001c53c、CARRY4、FUN_000258a8，操作全局量 DAT_00099400，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000258d4
// 地址：0x258d4
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_000258d4(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;

  if ((DAT_00099400 == (code *)0x0) || (iVar1 = (*DAT_00099400)(100), iVar1 == 0)) {
    piVar2 = (int *)FUN_0001c53c(0x40,0);
    *param_3 = piVar2;
    if (piVar2 != (int *)0x0) {
      iVar3 = *(int *)(param_1 + 8);
      *piVar2 = param_1;
      piVar2[1] = param_2;
      uVar5 = *(uint *)(param_1 + 0x40);
      iVar6 = *(int *)(param_1 + 0x44);
      iVar1 = *(int *)(iVar3 + 8);
      uVar4 = *(int *)(iVar3 + 4) / 2;
      if ((int)uVar4 <= iVar1 + 8) {
        uVar4 = iVar1 + 9;
      }
      piVar2[4] = uVar4;
      *(uint *)(param_1 + 0x40) = uVar5 + uVar4;
      *(uint *)(param_1 + 0x44) = iVar6 + ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar5,uVar4);
      return 0;
    }
  }
  else {
    *param_3 = 0;
  }
  FUN_000258a8(param_2);
  return 7;
}
