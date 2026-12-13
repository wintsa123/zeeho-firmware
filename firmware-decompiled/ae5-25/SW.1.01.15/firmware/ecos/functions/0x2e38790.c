// 功能：功能未能确认；检查 uVar3 与掩码 0x3c4 按位与的结果是否为零。
// 名称：FUN_ram_02e38790
// 地址：0x2e38790
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4
FUN_ram_02e38790(int param_1,int param_2,int param_3,uint param_4,uint *param_5,undefined4 *param_6)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;

  *param_6 = 0;
  *param_5 = 0;
  uVar1 = 1;
  if (param_1 - 2U < 0xd) {
    uVar3 = 1 << (param_1 - 2U & 0x1f);
    if ((uVar3 & 0x3c4) == 0) {
      if ((uVar3 & 0x1800) == 0) {
        if ((uVar3 & 1) == 0) {
          return 1;
        }
        *param_6 = 0x400;
      }
      else {
        param_2 = param_2 << 2;
      }
    }
    else {
      param_2 = param_2 << 1;
    }
    iVar2 = 0x80 << (param_4 & 0x1f);
    *param_5 = -iVar2 & iVar2 + -1 + param_2 * param_3;
    uVar1 = 0;
  }
  return uVar1;
}
