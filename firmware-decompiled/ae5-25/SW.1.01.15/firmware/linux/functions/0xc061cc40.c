// 功能：功能未能确认；可见对 software_udf、skb_panic 的调用。
// 名称：skb_put
// 地址：0xc061cc40
// 组件：Linux
// 反编译器：Ghidra 12.2

int skb_put(int param_1,int param_2)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x9c);
  if (*(int *)(param_1 + 0x58) != 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc061cc64);
    (*pcVar1)();
  }
  uVar2 = iVar3 + param_2;
  *(uint *)(param_1 + 0x9c) = uVar2;
  *(int *)(param_1 + 0x54) = param_2 + *(int *)(param_1 + 0x54);
  if (*(uint *)(param_1 + 0xa0) < uVar2) {
                    /* WARNING: Subroutine does not return */
    skb_panic();
  }
  return iVar3;
}
