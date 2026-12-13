// 功能：功能未能确认；检查条件 param_2 < 0xf。
// 名称：FUN_415331ac
// 地址：0x415331ac
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_415331ac(int *param_1,int param_2)

{
  int iVar1;

  iVar1 = *param_1;
  if (iVar1 == 0) {
    if (param_2 < 0xf) {
      iVar1 = FUN_4152f810(param_1,(byte)(&DAT_41650384)[param_2] & 7 |
                                   ((byte)(&DAT_41650384)[param_2] & 8) << 4 | 0x4670);
      return iVar1;
    }
    iVar1 = FUN_415303c0(param_1,1,0xe,param_2,0,param_2);
    if ((iVar1 == 0) && (iVar1 = FUN_4152f810(param_1,0x4674), iVar1 == 0)) {
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      iVar1 = FUN_41530580(param_1,1,0xd,param_2,0,0);
    }
    else {
      iVar1 = *param_1;
    }
  }
  return iVar1;
}
