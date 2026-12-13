// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：cistpl_manfid
// 地址：0x18840
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

undefined4 cistpl_manfid(int param_1,int param_2,undefined2 *param_3)

{
  undefined2 uVar1;

  uVar1 = param_3[1];
  if (param_2 == 0) {
    *(undefined2 *)(param_1 + 0x2ec) = *param_3;
    *(undefined2 *)(param_1 + 0x2ee) = uVar1;
    return 0;
  }
  *(undefined2 *)(param_2 + 0x14a) = *param_3;
  *(undefined2 *)(param_2 + 0x14c) = uVar1;
  return 0;
}
