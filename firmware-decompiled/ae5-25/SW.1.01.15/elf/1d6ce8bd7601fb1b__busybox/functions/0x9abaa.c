// 功能：功能未能确认；检查条件 param_2 != 0。
// 名称：FUN_0009abaa
// 地址：0x9abaa
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0009abaa(undefined4 param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar2 = param_3;
  if (param_2 != 0) {
    piVar1 = (int *)FUN_0009bdc2(param_1,0,0,1,8,param_2,param_3);
    iVar2 = FUN_00099e64(param_1,3,piVar1);
    if (iVar2 != 0) {
      if (param_3 == 0) {
        return 0;
      }
      iVar4 = *(int *)(param_2 + 0x10);
      iVar3 = *(int *)(param_3 + 0x10);
      *piVar1 = param_2;
      piVar1[1] = param_3;
      *(int *)(iVar2 + 0x10) = iVar4 + iVar3;
    }
  }
  return iVar2;
}
