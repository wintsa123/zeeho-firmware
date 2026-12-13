// 功能：功能未能确认；函数体调用了 FUN_4155d828、FUN_4155faa4。
// 名称：FUN_4155fbaa
// 地址：0x4155fbaa
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4155fbaa(int *param_1,undefined2 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 *puVar3;

  if ((((int *)param_1[4] == (int *)0x0) || (param_1[5] != *(int *)(*(int *)param_1[4] + 4))) &&
     ((*param_1 == 0 ||
      ((*(int *)(param_1[0x18] + 4) != 0 ||
       (iVar2 = FUN_4155d828(param_1,param_2,0xffffffff,0xffffffff,param_4), iVar2 != 0)))))) {
    if (param_2 != (undefined2 *)0x0) {
      puVar3 = (undefined2 *)FUN_4155faa4(param_1);
      *param_2 = *puVar3;
    }
    FUN_4155faf2(param_1,1);
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
    if (param_2 == (undefined2 *)0x0) {
      uVar1 = 0;
    }
    else {
      *param_2 = 0;
    }
  }
  return uVar1;
}
