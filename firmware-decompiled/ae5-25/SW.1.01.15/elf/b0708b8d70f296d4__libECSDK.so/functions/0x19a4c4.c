// 功能：实现 thunk_FUN_00197f84：处理相关业务逻辑；调用 FUN_001af598，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：thunk_FUN_00197f84
// 地址：0x19a4c4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void thunk_FUN_00197f84(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;

  piVar2 = *(int **)(param_1 + 0xcb4);
  if (piVar2 != (int *)0x0) {
    iVar1 = *(int *)(*piVar2 + 0x14);
    while( true ) {
      if (param_2 == iVar1) {
        FUN_001af598(param_1 + 0xcb4,piVar2,0);
        return;
      }
      piVar2 = (int *)piVar2[2];
      if (piVar2 == (int *)0x0) break;
      iVar1 = *(int *)(*piVar2 + 0x14);
    }
  }
  return;
}
