// 功能：递归销毁 assoc_array 子树：区分叶节点与内部节点，释放节点内存并处理叶子对象，结构异常时 software_udf 触发 BUG。
// 名称：assoc_array_destroy_subtree.part.0
// 地址：0xc053edc4
// 组件：Linux
// 反编译器：Ghidra 12.2

void assoc_array_destroy_subtree_part_0(uint param_1,int param_2)

{
  code *pcVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;

  uVar3 = 0xffffffff;
  uVar6 = 0;
LAB_c053edd0:
  if ((int)(param_1 << 0x1e) < 0) {
    puVar2 = (uint *)(param_1 & 0xfffffffc);
    if (((*puVar2 != uVar6) ||
        (((uVar3 != 0xffffffff && (uVar3 != puVar2[1])) ||
         (uVar6 = puVar2[3], (int)(uVar6 << 0x1e) < 0)))) ||
       (puVar2 = (uint *)(uVar6 & 0xfffffffc), param_1 != *puVar2)) {
LAB_c053ee6c:
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc053ee6c);
      (*pcVar1)();
    }
    param_1 = uVar6;
  }
  else {
    puVar2 = (uint *)(param_1 & 0xfffffffc);
    if ((uVar6 != *puVar2) || ((uVar3 != 0xffffffff && (uVar3 != (byte)puVar2[1]))))
    goto LAB_c053ee6c;
  }
  uVar3 = 0;
  uVar6 = param_1;
  do {
    if ((int)uVar3 < 0x10) {
      puVar4 = puVar2 + uVar3 + 1;
      do {
        puVar4 = puVar4 + 1;
        param_1 = *puVar4;
        if (param_1 != 0) {
          if ((int)(param_1 << 0x1f) < 0) goto LAB_c053edd0;
          if (param_2 != 0) {
            (**(code **)(param_2 + 0x10))(param_1 & 0xfffffffe);
          }
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 != 0x10);
    }
    uVar5 = *puVar2;
    uVar3 = (uint)(byte)puVar2[1];
    kfree(puVar2);
    if (uVar5 == 0) {
      return;
    }
    if ((int)(uVar5 << 0x1e) < 0) {
      puVar2 = (uint *)(uVar5 & 0xfffffffc);
      if (puVar2[3] != uVar6) goto LAB_c053ee6c;
      uVar5 = *puVar2;
      uVar3 = puVar2[1];
      kfree();
      if (uVar5 == 0) {
        return;
      }
      if ((int)(uVar5 << 0x1e) < 0) goto LAB_c053ee6c;
    }
    puVar2 = (uint *)(uVar5 & 0xfffffffc);
    uVar3 = uVar3 + 1;
    uVar6 = uVar5;
  } while( true );
}
