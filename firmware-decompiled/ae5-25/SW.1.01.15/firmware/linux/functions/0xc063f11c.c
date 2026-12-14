// 功能：获取或创建 qdisc 速率表：校验 ratespec（rate 非零、cell_log 等、cellsize 标志），在全局速率表链表中按 12 字节配置与 1024 字节数据表 memcmp 查找，命中则增引用计数；否则从 kmem_cache 分配并复制，按 cell_log 校验合法性后可置标志，返回表指针或 NULL。
// 名称：qdisc_get_rtab
// 地址：0xc063f11c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * qdisc_get_rtab(sbyte *param_1,short *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  sbyte sVar8;
  undefined4 *puVar9;
  bool bVar10;

  if ((((param_2 != (short *)0x0) && (*(int *)(param_1 + 8) != 0)) && (*param_1 != 0)) &&
     (*param_2 == 0x404)) {
    if (_DAT_c084c478 != (undefined4 *)0x0) {
      puVar7 = _DAT_c084c478;
      do {
        iVar1 = memcmp(puVar7,param_1,0xc);
        if ((iVar1 == 0) && (iVar1 = memcmp(puVar7 + 3,param_2 + 2,0x400), iVar1 == 0)) {
          puVar7[0x104] = puVar7[0x104] + 1;
          return puVar7;
        }
        puVar7 = (undefined4 *)puVar7[0x103];
      } while (puVar7 != (undefined4 *)0x0);
    }
    puVar7 = (undefined4 *)kmem_cache_alloc(_DAT_c08424c0,0x24000c0);
    if (puVar7 != (undefined4 *)0x0) {
      uVar2 = *(undefined4 *)param_1;
      uVar3 = *(undefined4 *)(param_1 + 4);
      uVar4 = *(undefined4 *)(param_1 + 8);
      puVar9 = puVar7 + 3;
      sVar8 = 1;
      puVar7[0x104] = 1;
      *puVar7 = uVar2;
      puVar7[1] = uVar3;
      puVar7[2] = uVar4;
      mmiocpy(puVar9,param_2 + 2,0x400);
      if (param_1[1] == 0) {
        if ((*(uint *)(param_1 + 8) < 0xbebc21) && (puVar7[3] != 0)) {
          iVar1 = ((*(ushort *)(param_1 + 6) + 0x2f) / 0x30) * 0x30;
          iVar6 = iVar1 >> *param_1;
          iVar1 = (int)(((iVar1 + 0x30U) / 0x30) * 0x30) >> *param_1;
          iVar5 = iVar1 + -1;
          bVar10 = SBORROW4(iVar5,0xff);
          iVar1 = iVar1 + -0x100;
          if (iVar5 < 0x100) {
            bVar10 = SBORROW4(iVar6,iVar5);
            iVar1 = iVar6 - iVar5;
          }
          if (iVar1 < 0 != bVar10) {
            if (puVar9[iVar6] == puVar9[iVar5]) {
              sVar8 = 2;
            }
            else {
              sVar8 = 1;
            }
          }
        }
        param_1[1] = sVar8;
      }
      puVar9 = puVar7;
      puVar7[0x103] = _DAT_c084c478;
      _DAT_c084c478 = puVar9;
      return puVar7;
    }
  }
  return (undefined4 *)0x0;
}
