// 功能：功能未能确认；函数体调用了 FUN_41986baa。
// 名称：FUN_41986bfc
// 地址：0x41986bfc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41986bfc(undefined4 *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;

  if (*(int *)(*param_2 + 0xc) != 0) {
    piVar1 = (int *)FUN_41986baa(param_2,param_3,0,*(int *)(*param_2 + 0xc),param_4);
    iVar3 = *piVar1;
    if (*param_2 != iVar3) {
      uVar2 = *(undefined4 *)(iVar3 + 0x14);
      *param_1 = *(undefined4 *)(iVar3 + 0x10);
      param_1[1] = uVar2;
      return param_1;
    }
  }
  *param_1 = 0;
  param_1[1] = 0;
  return param_1;
}
