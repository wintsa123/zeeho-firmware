// 功能：xt string 匹配器：调用 skb_find_text 在 skb 的 [from,to] 范围内查找已编译模式串，按 invert 标志返回是否命中。
// 名称：string_mt
// 地址：0xc064f79c
// 组件：Linux
// 反编译器：Ghidra 12.2

byte string_mt(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined2 *puVar2;
  byte bVar3;

  puVar2 = *(undefined2 **)(param_2 + 4);
  bVar3 = *(byte *)((int)puVar2 + 0x95) & 1;
  iVar1 = skb_find_text(param_1,*puVar2,puVar2[1],*(undefined4 *)(puVar2 + 0x4c));
  if (iVar1 != -1) {
    bVar3 = bVar3 ^ 1;
  }
  return bVar3;
}
