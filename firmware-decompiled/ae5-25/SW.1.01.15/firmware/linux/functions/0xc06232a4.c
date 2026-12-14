// 功能：初始化 flow dissector：清零结构后遍历传入的 key 数组，校验 key_id 范围与重复性，记录各 key 的基本偏移与有效期位图；非法或重复键触发 software_udf 异常。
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
