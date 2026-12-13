// 功能：功能未能确认；可见对 __d_path、mangle_path 的调用。
// 名称：seq_path_root
// 地址：0xc04a8b68
// 组件：Linux
// 反编译器：Ghidra 12.2

uint seq_path_root(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;

  uVar3 = param_1[3];
  uVar5 = param_1[1];
  if (uVar5 < uVar3) goto LAB_c04a8bc2;
  if (uVar5 == uVar3) {
LAB_c04a8b88:
    param_1[3] = uVar5;
  }
  else {
    iVar4 = *param_1 + uVar3;
    uVar3 = __d_path(param_2,param_3,iVar4);
    if (uVar3 == 0) {
      return 1;
    }
    if (uVar3 < 0xfffff001) {
      iVar2 = mangle_path(iVar4,uVar3,param_4);
      if (iVar2 == 0) {
        uVar5 = param_1[1];
        goto LAB_c04a8b88;
      }
      uVar3 = iVar2 - iVar4;
    }
    if ((int)uVar3 < 0) {
      if (uVar3 == 0xffffffdc) {
        uVar3 = 0;
      }
      param_1[3] = param_1[1];
      return uVar3;
    }
    if ((uint)param_1[1] < uVar3 + param_1[3]) {
LAB_c04a8bc2:
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc04a8bc2);
      (*pcVar1)();
    }
    param_1[3] = uVar3 + param_1[3];
  }
  return 0;
}
