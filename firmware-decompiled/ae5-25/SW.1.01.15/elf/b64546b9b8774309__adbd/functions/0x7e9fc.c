// 功能：功能未能确认；可见计算字符串长度的操作。
// 名称：FUN_0007e9fc
// 地址：0x7e9fc
// 组件：adbd
// 反编译器：Ghidra 12.2

bool FUN_0007e9fc(undefined4 *param_1,uint param_2,char *param_3,size_t param_4)

{
  undefined4 uVar1;
  int iVar2;
  bool bVar3;
  size_t local_28;

  if ((param_1 == (undefined4 *)0x0) || ((param_3 == (char *)0x0 && (param_4 != 0)))) {
    bVar3 = false;
  }
  else if (((int)param_2 < 1) || ((param_2 & 0x1000) == 0)) {
    local_28 = param_4;
    if ((int)param_4 < 0) {
      local_28 = strlen(param_3);
    }
    iVar2 = FUN_00027898(param_1[1],param_3,local_28);
    if (iVar2 == 0) {
      bVar3 = false;
    }
    else {
      if (param_2 != 0xffffffff) {
        if (param_2 == 0xfffffffe) {
          iVar2 = param_1[1];
          uVar1 = FUN_00098348(param_3,local_28);
          *(undefined4 *)(iVar2 + 4) = uVar1;
        }
        else {
          *(uint *)(param_1[1] + 4) = param_2;
        }
      }
      bVar3 = true;
    }
  }
  else {
    uVar1 = FUN_0002c2a0(*param_1);
    iVar2 = FUN_000996de(param_1 + 1,param_3,param_4,param_2,uVar1);
    bVar3 = iVar2 != 0;
  }
  return bVar3;
}
