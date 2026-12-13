// 功能：功能未能确认；可见将 param_2 写入 iVar1 偏移 0x14 处的操作。
// 名称：FUN_00036cac
// 地址：0x36cac
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_00036cac(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  uVar3 = *param_1;
  iVar1 = FUN_0001dae8(uVar3,0x97,param_3,1,param_4);
  if (iVar1 == 0) {
    if (param_2 != 0) {
      FUN_00025ccc(uVar3,param_2);
    }
  }
  else {
    iVar2 = param_1[9];
    *(int *)(iVar1 + 0x14) = param_2;
    if (iVar2 == 0) {
      FUN_00036c80(param_1,iVar1);
      return iVar1;
    }
  }
  return iVar1;
}
