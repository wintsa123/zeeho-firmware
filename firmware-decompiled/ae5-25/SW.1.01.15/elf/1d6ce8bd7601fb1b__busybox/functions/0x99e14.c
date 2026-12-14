// 功能：实现 thunk_FUN_00099dca：处理相关业务逻辑；调用 FUN_00085ea8、FUN_00099dca，操作全局量 LAB_00099de2，根据条件分支处理，读写参数对象字段。
// 名称：thunk_FUN_00099dca
// 地址：0x99e14
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 thunk_FUN_00099dca(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar2 = param_1[3];
  iVar3 = *param_1;
  if (iVar2 < iVar3) {
    *(undefined4 *)(param_1[4] + iVar2 * 4) = param_2;
    param_1[3] = iVar2 + 1;
LAB_00099de2:
    uVar1 = 0;
  }
  else {
    iVar2 = param_1[1];
    if (iVar3 < iVar2) {
      if (iVar3 + param_1[2] <= iVar2) {
        iVar2 = iVar3 + param_1[2];
      }
      iVar3 = FUN_00085ea8(param_1[4],iVar2 << 2);
      if (iVar3 != 0) {
        param_1[4] = iVar3;
        *param_1 = iVar2;
        FUN_00099dca(param_1,param_2);
        goto LAB_00099de2;
      }
    }
    uVar1 = 0xc;
  }
  return uVar1;
}
