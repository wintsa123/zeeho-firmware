// 功能：功能未能确认；可见对 __memzero、software_udf 的调用。
// 名称：skb_flow_dissector_init
// 地址：0xc06232a4
// 组件：Linux
// 反编译器：Ghidra 12.2

void skb_flow_dissector_init(uint *param_1,uint *param_2,int param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;

  __memzero(param_1,0x1c,param_3,param_4,param_4);
  if (param_3 == 0) {
    uVar3 = *param_1;
  }
  else {
    iVar2 = 0;
    do {
      if (0xffff < param_2[1]) goto LAB_c06232fa;
      uVar3 = 1 << (*param_2 & 0xff);
      if ((*param_1 & uVar3) != 0) goto LAB_c06232fa;
      uVar3 = uVar3 | *param_1;
      *param_1 = uVar3;
      iVar2 = iVar2 + 1;
      *(short *)((int)param_1 + *param_2 * 2 + 4) = (short)param_2[1];
      param_2 = param_2 + 2;
    } while (param_3 != iVar2);
  }
  if (((int)(uVar3 << 0x1f) < 0) && ((int)(uVar3 << 0x1e) < 0)) {
    return;
  }
LAB_c06232fa:
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(2,0xc06232fa);
  (*pcVar1)();
}
