// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020cb8、FUN_00020d58，操作全局量 LAB_00020dee，根据条件分支处理，包含循环遍历。
// 名称：FUN_00020d84
// 地址：0x20d84
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_00020d84(int *param_1,undefined4 param_2,uint param_3,int param_4,uint *param_5)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;

  iVar3 = *(int *)(*param_1 + 0x18) << 7;
  if ((iVar3 < 0) &&
     (iVar3 = FUN_00020cb8(*param_1,*(undefined1 *)((int)param_1 + 0x96),param_2,iVar3,param_4),
     iVar3 != 0)) {
    uVar5 = 0;
    iVar4 = iVar3;
    do {
      while ((*(byte *)(iVar4 + 8) == param_3 &&
             ((param_4 == 0 || *(int *)(iVar4 + 0x10) == 0 ||
              (iVar2 = FUN_00020d58(*(int *)(iVar4 + 0x10),param_4), iVar2 != 0))))) {
        pbVar1 = (byte *)(iVar4 + 9);
        iVar4 = *(int *)(iVar4 + 0x20);
        uVar5 = uVar5 | *pbVar1;
        if (iVar4 == 0) goto LAB_00020dee;
      }
      iVar4 = *(int *)(iVar4 + 0x20);
    } while (iVar4 != 0);
LAB_00020dee:
    if (param_5 != (uint *)0x0) {
      *param_5 = uVar5;
    }
    if (uVar5 != 0) {
      return iVar3;
    }
  }
  else if (param_5 != (uint *)0x0) {
    *param_5 = 0;
  }
  return 0;
}
