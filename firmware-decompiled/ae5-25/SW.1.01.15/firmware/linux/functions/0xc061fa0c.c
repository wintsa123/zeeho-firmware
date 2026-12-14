// 功能：从 skb 头部移除 len 字节数据：若 len 不超过 skb->len 则 data 后移、len 减少并返回新 data，否则触发 software_udf 异常路径。
// 名称：skb_pull
// 地址：0xc061fa0c
// 组件：Linux
// 反编译器：Ghidra 12.2

int skb_pull(int param_1,uint param_2)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;

  if (*(uint *)(param_1 + 0x54) < param_2) {
    return 0;
  }
  uVar3 = *(uint *)(param_1 + 0x54) - param_2;
  *(uint *)(param_1 + 0x54) = uVar3;
  if (uVar3 < *(uint *)(param_1 + 0x58)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc061fa2e);
    (*pcVar1)();
  }
  iVar2 = *(int *)(param_1 + 0xa8) + param_2;
  *(int *)(param_1 + 0xa8) = iVar2;
  return iVar2;
}
