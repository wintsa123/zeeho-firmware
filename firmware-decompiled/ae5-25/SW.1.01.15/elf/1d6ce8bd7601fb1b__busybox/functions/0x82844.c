// 功能：功能未能确认；函数体调用了 FUN_000986e0、FUN_0009ebda。
// 名称：FUN_00082844
// 地址：0x82844
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00082844(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  if ((param_1 < DAT_000d91ec) &&
     (iVar1 = FUN_000986e0(param_1,0,DAT_000d91ec,&DAT_000d91ec,param_4), iVar1 != -1)) {
    iVar2 = FUN_0009ebda();
    if (iVar2 != -1) {
      iVar2 = FUN_0009ea74(param_1);
      if (iVar2 == -1) {
        FUN_00098be8(3,"could not close() fd %d; mem & fd leak",param_1);
        return iVar1;
      }
      return iVar1;
    }
    FUN_0009ea74(iVar1);
  }
  return param_1;
}
