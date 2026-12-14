// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00023f24、FUN_00023ea8、FUN_00026480、FUN_0002657e、FUN_000266da，按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：FUN_00023c62
// 地址：0x23c62
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_00023c62(int *param_1,char *param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int local_1c;
  code *local_18;
  int local_14;

  iVar2 = *(int *)(param_2 + 0x10);
  if ((param_1 != (int *)0x0) && ((*param_2 == '\0' || (*param_1 != 0)))) {
    if ((iVar2 == 0) || (*(int *)(iVar2 + 0x10) == 0)) {
      local_18 = (code *)0x0;
    }
    else {
      local_18 = *(code **)(iVar2 + 0x10);
    }
    switch(*param_2) {
    case '\0':
      if (*(int *)(param_2 + 8) == 0) {
        FUN_00023f24(param_1,param_2);
      }
      else {
        FUN_00023ea8(param_1,*(undefined4 *)(param_2 + 8));
      }
      break;
    case '\x01':
    case '\x06':
      iVar2 = FUN_00026480(param_1,0xffffffff,param_2);
      if ((iVar2 < 1) &&
         ((local_18 == (code *)0x0 || (iVar2 = (*local_18)(2,param_1,param_2,0), iVar2 != 2)))) {
        FUN_0002657e(param_1,param_2);
        local_14 = *(int *)(param_2 + 0xc) * 0x14 + -0x14 + *(int *)(param_2 + 8);
        for (local_1c = 0; local_1c < *(int *)(param_2 + 0xc); local_1c = local_1c + 1) {
          iVar2 = FUN_000266da(param_1,local_14,0);
          if (iVar2 != 0) {
            uVar1 = FUN_000266a6(param_1,iVar2);
            FUN_00023ea8(uVar1,iVar2);
          }
          local_14 = local_14 + -0x14;
        }
        if (local_18 != (code *)0x0) {
          (*local_18)(3,param_1,param_2,0);
        }
        if (param_3 == 0) {
          FUN_0002a054(*param_1);
          *param_1 = 0;
        }
      }
      break;
    case '\x02':
      if ((local_18 == (code *)0x0) || (iVar2 = (*local_18)(2,param_1,param_2,0), iVar2 != 2)) {
        iVar2 = FUN_00026428(param_1,param_2);
        if ((-1 < iVar2) && (iVar2 < *(int *)(param_2 + 0xc))) {
          iVar2 = iVar2 * 0x14 + *(int *)(param_2 + 8);
          uVar1 = FUN_000266a6(param_1,iVar2);
          FUN_00023ea8(uVar1,iVar2);
        }
        if (local_18 != (code *)0x0) {
          (*local_18)(3,param_1,param_2,0);
        }
        if (param_3 == 0) {
          FUN_0002a054(*param_1);
          *param_1 = 0;
        }
      }
      break;
    case '\x03':
      iVar2 = *(int *)(param_2 + 0x10);
      if ((iVar2 != 0) && (*(int *)(iVar2 + 4) != 0)) {
        (**(code **)(iVar2 + 4))(*param_1);
      }
      break;
    case '\x04':
      iVar2 = *(int *)(param_2 + 0x10);
      if ((iVar2 != 0) && (*(int *)(iVar2 + 8) != 0)) {
        (**(code **)(iVar2 + 8))(param_1,param_2);
      }
      break;
    case '\x05':
      FUN_00023f24(param_1,param_2);
    }
  }
  return;
}
