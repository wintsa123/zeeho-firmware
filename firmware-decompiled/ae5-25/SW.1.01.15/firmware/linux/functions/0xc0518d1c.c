// 功能：在调度器请求哈希桶中查找可合并请求：按扇区计算桶号遍历哈希链，筛选已标记可哈希、非 flush/特殊请求且扇区范围相符的 request；对不再合法的条目从链表移除并清除哈希标志，命中返回请求。
// 名称：elv_rqhash_find
// 地址：0xc0518d1c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 * elv_rqhash_find(int param_1,undefined4 param_2,int param_3,int param_4)

{
  uint *puVar1;
  uint *puVar2;
  code *pcVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;

  puVar5 = *(undefined4 **)
            (*(int *)(param_1 + 0xc) + ((uint)(param_3 * 0x61c88647) >> 0x1a) * 4 + 0x3c);
  while ((puVar5 != (undefined4 *)0x0 && (puVar6 = puVar5 + -0x12, puVar6 != (undefined4 *)0x0))) {
    uVar8 = puVar5[-8];
    puVar7 = (undefined4 *)*puVar5;
    uVar9 = puVar5[-7];
    if ((uVar8 & 0x10000000) == 0) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)software_udf(2,0xc0518dce);
      (*pcVar3)();
    }
    if (((puVar5[-9] == 1) && (uVar9 >> 0x1d != 5)) && ((uVar8 & 0x100e300) == 0)) {
      puVar2 = puVar5 + -5;
      puVar1 = puVar5 + -4;
      piVar4 = puVar5 + -3;
      puVar5 = puVar7;
      if (*piVar4 + (uint)CARRY4(*puVar1,*puVar2 >> 9) == param_4 &&
          *puVar1 + (*puVar2 >> 9) == param_3) {
        return puVar6;
      }
    }
    else {
      puVar6 = (undefined4 *)puVar5[1];
      if (puVar6 != (undefined4 *)0x0) {
        *puVar6 = puVar7;
        if (puVar7 != (undefined4 *)0x0) {
          puVar7[1] = puVar6;
        }
        uVar8 = puVar5[-8];
        uVar9 = puVar5[-7];
        *puVar5 = 0;
        puVar5[1] = 0;
      }
      puVar5[-8] = uVar8 & 0xefffffff;
      puVar5[-7] = uVar9;
      puVar5 = puVar7;
    }
  }
  return (undefined4 *)0x0;
}
