// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x348、0x2e0、0x350。
// 名称：FUN_00062544
// 地址：0x62544
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_00062544(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;

  if (param_2 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(param_2 + 0x348);
    if ((iVar1 == 0) && (iVar2 = *(int *)(param_2 + 0x2e0), iVar2 != 0)) {
      piVar3 = *(int **)(*(int *)(param_1 + 0xcc) + 0xc);
      while( true ) {
        if (piVar3 == (int *)0x0) {
          return 0;
        }
        if ((int *)iVar2 == piVar3) break;
        piVar3 = (int *)*piVar3;
      }
      return *(int *)(iVar2 + 0x350);
    }
  }
  return iVar1;
}
