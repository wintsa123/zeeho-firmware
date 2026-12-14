// 功能：把内核缓冲区拆分成 scatterlist 描述：按 0x1000 页边界切段、用 sg_next 串联条目并累加长度，遇到不再连续的页停止。
// 名称：setup_sgl_buf.part.0
// 地址：0xc053be94
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int setup_sgl_buf_part_0(uint *param_1,uint param_2,int param_3,uint param_4)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;

  uVar6 = param_2 & 0xfff;
  uVar4 = _DAT_c08424f8 + (param_2 + 0x40000000 >> 0xc) * 0x20;
  if (param_4 < 0x1000 - uVar6) {
    iVar8 = 0;
  }
  else {
    iVar8 = 0;
    param_2 = param_2 + 0x40001000;
    iVar5 = 0;
    while( true ) {
      iVar2 = _DAT_c08424f8;
      iVar7 = iVar5 + 0x1000;
      if ((param_2 >> 0xc) * 0x1000 - iVar7 == ((int)(uVar4 - _DAT_c08424f8) >> 5) * 0x1000) {
        uVar3 = (iVar5 + 0x2000) - uVar6;
      }
      else {
        if ((uVar4 & 3) != 0) goto LAB_c053bf52;
        param_1[2] = iVar7 - uVar6;
        *param_1 = *param_1 & 3 | uVar4;
        param_1[1] = uVar6;
        iVar8 = iVar8 + 1;
        param_1 = (uint *)sg_next();
        if (iVar8 == param_3 || param_1 == (uint *)0x0) {
          return iVar8;
        }
        uVar4 = iVar2 + (param_2 >> 0xc) * 0x20;
        param_4 = (param_4 + uVar6) - iVar7;
        uVar3 = 0x1000;
        iVar7 = 0;
        uVar6 = 0;
      }
      param_2 = param_2 + 0x1000;
      if (param_4 < uVar3) break;
      iVar5 = iVar7;
    }
  }
  if ((uVar4 & 3) == 0) {
    param_1[2] = param_4;
    *param_1 = *param_1 & 3 | uVar4;
    param_1[1] = uVar6;
    return iVar8 + 1;
  }
LAB_c053bf52:
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(2,0xc053bf52);
  (*pcVar1)();
}
