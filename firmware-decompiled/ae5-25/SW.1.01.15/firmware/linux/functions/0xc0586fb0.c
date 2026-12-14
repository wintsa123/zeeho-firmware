// 功能：注册字符设备号到 kobject/驱动探测表的映射：按 20 位块将区间拆成最多 255 项、填充 probe 回调字段并按区间排序插入哈希桶。
// 名称：kobj_map
// 地址：0xc0586fb0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
kobj_map(int param_1,uint param_2,uint param_3,undefined4 param_4,undefined4 param_5,
        undefined4 param_6,undefined4 param_7)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;

  uVar7 = (((param_3 - 1) + param_2 >> 0x14) - (param_2 >> 0x14)) + 1;
  uVar10 = uVar7;
  if (0xfe < uVar7) {
    uVar10 = 0xff;
  }
  iVar9 = uVar10 * 0x1c;
  iVar4 = __kmalloc(iVar9,0x24000c0);
  if (iVar4 == 0) {
    uVar6 = 0xfffffff4;
  }
  else {
    if (uVar7 == 0) {
      mutex_lock(*(undefined4 *)(param_1 + 0x3fc));
    }
    else {
      uVar11 = 0;
      iVar5 = iVar4;
      do {
        uVar11 = uVar11 + 1;
        *(undefined4 *)(iVar5 + 0xc) = param_4;
        *(undefined4 *)(iVar5 + 0x10) = param_5;
        *(undefined4 *)(iVar5 + 0x14) = param_6;
        *(uint *)(iVar5 + 4) = param_2;
        *(uint *)(iVar5 + 8) = param_3;
        *(undefined4 *)(iVar5 + 0x18) = param_7;
        iVar5 = iVar5 + 0x1c;
      } while (uVar11 < uVar10);
      if (uVar7 == 0) {
        iVar9 = 0x1c;
      }
      mutex_lock(*(undefined4 *)(param_1 + 0x3fc));
      uVar7 = 0;
      piVar8 = (int *)(iVar4 + iVar9 + uVar10 * -0x1c);
      do {
        uVar11 = ((param_2 >> 0x14) + uVar7) % 0xff;
        puVar3 = *(undefined4 **)(param_1 + uVar11 * 4);
        puVar2 = (undefined4 *)(param_1 + uVar11 * 4);
        while ((puVar1 = puVar3, puVar1 != (undefined4 *)0x0 && ((uint)puVar1[2] < param_3))) {
          puVar2 = puVar1;
          puVar3 = (undefined4 *)*puVar1;
        }
        uVar7 = uVar7 + 1;
        *piVar8 = (int)puVar1;
        *puVar2 = piVar8;
        piVar8 = piVar8 + 7;
      } while (uVar7 < uVar10);
    }
    mutex_unlock(*(undefined4 *)(param_1 + 0x3fc));
    uVar6 = 0;
  }
  return uVar6;
}
