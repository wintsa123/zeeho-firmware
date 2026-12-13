// 功能：功能未能确认；可见将 0 写入 iVar2 偏移 8 处的操作。
// 名称：FUN_00017dc0
// 地址：0x17dc0
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_00017dc0(int *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar2 = *param_1;
  if (iVar2 != 0) {
    if (param_2 != 1) {
      iVar2 = FUN_00017dc0(param_1,param_2 + -1);
      iVar3 = *param_1;
      if (iVar3 == 0) {
        return iVar2;
      }
      *(int *)(iVar3 + 0xc) = iVar2;
      *param_1 = *(int *)(iVar3 + 8);
      uVar1 = FUN_00017dc0(param_1,param_2 + -1);
      *(undefined4 *)(iVar3 + 8) = uVar1;
      return iVar3;
    }
    *param_1 = *(int *)(iVar2 + 8);
    *(undefined4 *)(iVar2 + 8) = 0;
    *(undefined4 *)(iVar2 + 0xc) = 0;
  }
  return iVar2;
}
