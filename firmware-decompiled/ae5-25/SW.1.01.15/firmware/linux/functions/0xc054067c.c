// 功能：销毁通用分配池：遍历 chunk 链表释放名称、位图、chunk 节点，处理相关位图数组，最后 vfree/kfree 结构并触发 software_udf 异常检查。
// 名称：gen_pool_destroy
// 地址：0xc054067c
// 组件：Linux
// 反编译器：Ghidra 12.2

void gen_pool_destroy(undefined4 *param_1)

{
  code *pcVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;

  uVar6 = param_1[2];
  puVar2 = (undefined4 *)*param_1;
  puVar3 = *(undefined4 **)*param_1;
  while( true ) {
    if (param_1 == puVar2) {
      kfree_const(param_1[5]);
      kfree(param_1);
      return;
    }
    puVar5 = (undefined4 *)puVar2[1];
    puVar3[1] = puVar5;
    *puVar5 = puVar3;
    *puVar2 = 0x100;
    puVar2[1] = 0x200;
    uVar7 = (uint)((puVar2[5] + 1) - puVar2[4]) >> (uVar6 & 0xff);
    iVar4 = _find_next_bit_le(puVar2 + 6,uVar7,0);
    if (iVar4 < (int)uVar7) break;
    vfree(puVar2);
    puVar2 = puVar3;
    puVar3 = (undefined4 *)*puVar3;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(2,0xc05406dc);
  (*pcVar1)();
}
