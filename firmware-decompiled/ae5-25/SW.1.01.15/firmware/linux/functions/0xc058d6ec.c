// 功能：处理带 window_len/page 的寄存器分页：计算页面索引并写 page 寄存器，转换访问地址。
// 名称：_regmap_select_page
// 地址：0xc058d6ec
// 组件：Linux
// 反编译器：Ghidra 12.2

int _regmap_select_page(int param_1,int *param_2,int param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  undefined1 uStack_21;

  iVar3 = *(int *)(param_3 + 0x2c);
  iVar4 = *param_2;
  uVar5 = __aeabi_uidivmod(iVar4 - *(int *)(param_3 + 0x14),iVar3);
  iVar1 = (int)((ulonglong)uVar5 >> 0x20);
  if (param_4 < 2) {
    iVar3 = *(int *)(param_3 + 0x1c);
    if (*(int *)(param_3 + 0x28) + iVar1 == iVar3) goto LAB_c058d752;
  }
  else if ((*(uint *)(param_3 + 0x18) < (param_4 - 1) + iVar4) || ((uint)(iVar3 - iVar1) < param_4))
  {
    return -0x16;
  }
  uVar2 = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 0x128);
  iVar3 = _regmap_update_bits(param_1,*(undefined4 *)(param_3 + 0x1c),
                              *(undefined4 *)(param_3 + 0x20),
                              (int)uVar5 << (*(uint *)(param_3 + 0x24) & 0xff),&uStack_21,0);
  *(undefined4 *)(param_1 + 0x20) = uVar2;
  if (iVar3 != 0) {
    return iVar3;
  }
  iVar3 = *(int *)(param_3 + 0x28) + iVar1;
LAB_c058d752:
  *param_2 = iVar3;
  return 0;
}
