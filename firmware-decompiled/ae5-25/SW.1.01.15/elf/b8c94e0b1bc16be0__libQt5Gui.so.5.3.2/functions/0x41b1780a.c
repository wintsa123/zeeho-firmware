// 功能：功能未能确认；检查 puVar2[2] 与掩码 0x7fffffff 按位与的结果是否为零。
// 名称：FUN_41b1780a
// 地址：0x41b1780a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b1780a(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint *puVar2;

  puVar2 = (uint *)*param_1;
  if (1 < *puVar2) {
    if ((puVar2[2] & 0x7fffffff) == 0) {
      iVar1 = FUN_41b17666(0,2);
      *param_1 = iVar1;
    }
    else {
      FUN_41b17674(param_1,puVar2[1],puVar2[2] & 0x7fffffff,0,param_4);
    }
  }
  return *param_1 + param_2 * 0xc + *(int *)(*param_1 + 0xc);
}
