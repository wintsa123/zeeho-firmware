// 功能：在算法名表中查找匹配项并用 crypto_has_alg 验证内核加密实现存在。
// 名称：xfrm_find_algo
// 地址：0xc0691774
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 * xfrm_find_algo(undefined4 *param_1,code *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;

  puVar2 = (undefined4 *)*param_1;
  if (0 < (int)param_1[1]) {
    iVar3 = 0;
    do {
      iVar1 = (*param_2)(puVar2,param_3);
      if (iVar1 != 0) {
        if (-1 < (int)((uint)*(byte *)(puVar2 + 2) << 0x1f)) {
          if (param_4 == 0) {
            return (undefined4 *)0x0;
          }
          iVar3 = crypto_has_alg(*puVar2,param_1[2],param_1[3]);
          if (iVar3 == 0) {
            return (undefined4 *)0x0;
          }
          *(byte *)(puVar2 + 2) = *(byte *)(puVar2 + 2) & 0xfe | (byte)iVar3 & 1;
        }
        return puVar2;
      }
      iVar3 = iVar3 + 1;
      puVar2 = puVar2 + 7;
    } while (iVar3 < (int)param_1[1]);
  }
  return (undefined4 *)0x0;
}
