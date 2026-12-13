// 功能：功能未能确认；检查 param_3[4] 与掩码 4 按位与的结果是否为零。
// 名称：FUN_00088c92
// 地址：0x88c92
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4
FUN_00088c92(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *local_14;
  undefined4 local_10;
  int local_c;

  local_10 = 0;
  if ((param_3[4] & 4) == 0) {
    FUN_0005f7c8(param_4);
    if ((param_1 == param_2) || (param_1 == param_3)) {
      local_14 = (undefined4 *)FUN_0005f884(param_4);
    }
    else {
      local_14 = param_1;
    }
    iVar1 = FUN_0005f884(param_4);
    if (((local_14 != (undefined4 *)0x0) && (iVar1 != 0)) &&
       (iVar2 = FUN_0002e0ee(iVar1,param_2), iVar2 != 0)) {
      iVar2 = FUN_0002dd30(param_3);
      if (((int)param_3[1] < 1) || ((*(uint *)*param_3 & 1) == 0)) {
        iVar3 = FUN_0002e2f2(local_14,1);
      }
      else {
        iVar3 = FUN_0002e0ee(local_14,param_2);
      }
      if (iVar3 != 0) {
        for (local_c = 1; local_c < iVar2; local_c = local_c + 1) {
          iVar3 = FUN_0008ab8e(iVar1,iVar1,param_4);
          if ((iVar3 == 0) ||
             ((iVar3 = FUN_0002e7f2(param_3,local_c), iVar3 != 0 &&
              (iVar3 = FUN_000612c0(local_14,local_14,iVar1,param_4), iVar3 == 0))))
          goto LAB_00088daa;
        }
        local_10 = 1;
      }
    }
LAB_00088daa:
    if (param_1 != local_14) {
      FUN_0002e0ee(param_1,local_14);
    }
    FUN_0005f82e(param_4);
  }
  else {
    FUN_00020326(3,0x7b,0x42,"bn_exp.c",0x80);
    local_10 = 0xffffffff;
  }
  return local_10;
}
