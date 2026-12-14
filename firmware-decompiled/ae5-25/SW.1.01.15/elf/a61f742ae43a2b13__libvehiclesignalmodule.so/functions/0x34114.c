// 功能：在哈希表的指定桶中查找节点：沿桶头链比较节点哈希字段与 *param_3，并用哈希对桶数 param_1[1] 取模校验桶索引，返回匹配节点或空。
// 名称：FUN_00034114
// 地址：0x34114
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_00034114(int *param_1,int param_2,int *param_3)

{
  int extraout_r1;
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;

  puVar2 = *(undefined4 **)(*param_1 + param_2 * 4);
  if (puVar2 != (undefined4 *)0x0) {
    iVar4 = *param_3;
    puVar3 = (undefined4 *)*puVar2;
    while (puVar1 = puVar3, iVar4 != puVar1[1]) {
      puVar3 = (undefined4 *)*puVar1;
      if (puVar3 == (undefined4 *)0x0) {
        return (undefined4 *)0x0;
      }
      __aeabi_uidivmod(puVar3[1],param_1[1]);
      if (param_2 != extraout_r1) {
        return (undefined4 *)0x0;
      }
      puVar2 = puVar1;
    }
  }
  return puVar2;
}
