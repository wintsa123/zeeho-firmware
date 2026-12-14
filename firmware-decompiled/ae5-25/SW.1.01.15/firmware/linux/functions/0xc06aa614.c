// 功能：向 NDISC 报文追加地址选项（源/目标链路层地址），按选项长度写入并填充对齐字节。
// 名称：__ndisc_fill_addr_option
// 地址：0xc06aa614
// 组件：Linux
// 反编译器：Ghidra 12.2

void __ndisc_fill_addr_option
               (undefined4 param_1,undefined1 param_2,void *param_3,size_t param_4,int param_5)

{
  undefined1 *puVar1;
  uint uVar2;
  uint uVar3;

  uVar2 = param_5 + 9 + (param_4 & 0xff);
  uVar3 = uVar2 & 0xfffffff8;
  puVar1 = (undefined1 *)skb_put(param_1,uVar3);
  *puVar1 = param_2;
  puVar1[1] = (char)((int)uVar2 >> 3);
  if (param_5 != 0) {
    __memzero(puVar1 + 2,param_5);
  }
  mmiocpy(puVar1 + param_5 + 2,param_3,param_4);
  if ((int)(uVar3 - (param_5 + param_4 + 2)) < 1) {
    return;
  }
  __memzero(puVar1 + param_4 + 2 + param_5);
  return;
}
