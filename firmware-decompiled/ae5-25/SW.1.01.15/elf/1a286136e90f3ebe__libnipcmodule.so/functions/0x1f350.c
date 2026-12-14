// 功能：Api_VeData::api_logic_tacho：仅当输入为0xFF 时按阈值 this+0x34 增减转速计数 this+0x38，并切换方向标志 this+8、同步 this+0x40。
// 名称：api_logic_tacho
// 地址：0x1f350
// 组件：libnipcmodule.so
// 反编译器：Ghidra 12.2

/* Api_VeData::api_logic_tacho(unsigned char, unsigned int) */

void Api_VeData::api_logic_tacho(uchar param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;

  uVar1 = (uint)param_1;
  if (param_2 != 0xff) {
    return;
  }
  iVar2 = *(int *)(uVar1 + 0x38);
  if (*(int *)(uVar1 + 8) == 0) {
    *(int *)(uVar1 + 0x38) = iVar2 + 1;
    if (iVar2 + 1 < *(int *)(uVar1 + 0x34)) goto LAB_0001f372;
    uVar3 = 1;
LAB_0001f366:
    *(undefined4 *)(uVar1 + 8) = uVar3;
  }
  else {
    if (iVar2 < 3) {
      if (iVar2 < 1) {
        uVar3 = 0;
        goto LAB_0001f366;
      }
      iVar2 = iVar2 + -1;
    }
    else {
      iVar2 = iVar2 + -2;
    }
    *(int *)(uVar1 + 0x38) = iVar2;
  }
LAB_0001f372:
  *(undefined4 *)(uVar1 + 0x40) = *(undefined4 *)(uVar1 + 0x38);
  return;
}
