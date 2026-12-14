// 功能：从 NAND 读入一页：优先尝试 cleancache，未命中则持全局锁调用 yaffs_file_rd 按页偏移读取对象数据，成功后置 page uptodate，失败清 uptodate 置错误标志，最后 flush_dcache_page。
// 名称：yaffs_readpage_nolock
// 地址：0xc04eee78
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int yaffs_readpage_nolock(int param_1,uint *param_2)

{
  byte bVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  byte in_Q;
  uint in_cpsr;

  uVar8 = param_2[2] >> 0x14;
  iVar6 = param_2[2] << 0xc;
  if (DAT_c081a3c0 << 0x1e < 0) {
    printk(&DAT_c075ab28,param_2,iVar6,uVar8,0x1000);
  }
  if ((*(int *)(*(int *)(*(int *)param_2[1] + 0x1c) + 0x280) < 0) ||
     (iVar3 = __cleancache_get_page(param_2), iVar3 != 0)) {
    iVar3 = *(int *)(*(int *)(*(int *)(param_1 + 0xc) + 0x28) + 0x120);
    uVar7 = *(undefined4 *)(iVar3 + 8);
    if ((int)(param_2[5] << 0x1f) < 0) {
      puVar5 = (uint *)(param_2[5] - 1);
    }
    else {
      puVar5 = param_2;
    }
    if (-1 < (int)(*puVar5 << 0x1f)) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)software_udf(2,0xc04eef9a);
      (*pcVar2)();
    }
    iVar4 = (int)param_2 - _DAT_c08424f8;
    yaffs_gross_lock(uVar7);
    iVar6 = yaffs_file_rd(iVar3,(iVar4 >> 5) * 0x1000 + 0x7f000000,iVar6,uVar8,0x1000);
    yaffs_gross_unlock(uVar7);
    if (iVar6 < 0) {
      uVar8 = param_2[5];
      iVar3 = uVar8 << 0x1f;
      if (iVar3 < 0) {
        puVar5 = (uint *)(uVar8 - 1);
      }
      else {
        puVar5 = param_2;
      }
      in_Q = (iVar3 < 0) << 4 | (iVar3 == 0) << 3 | ((uVar8 & 2) != 0) << 2 | in_Q;
      disableIRQinterrupts();
      *puVar5 = *puVar5 & 0xfffffff7;
      bVar1 = ((int)in_cpsr < 0) << 4 | ((in_cpsr >> 0x1e & 1) != 0) << 3 |
              ((in_cpsr >> 0x1d & 1) != 0) << 2 | ((in_cpsr >> 0x1c & 1) != 0) << 1 |
              (in_cpsr >> 0x1b & 1) != 0;
      disableIRQinterrupts();
      *param_2 = *param_2 | 2;
      goto LAB_c04eef54;
    }
  }
  disableIRQinterrupts();
  *param_2 = *param_2 | 8;
  uVar8 = param_2[5];
  iVar6 = uVar8 << 0x1f;
  if (iVar6 < 0) {
    puVar5 = (uint *)(uVar8 - 1);
  }
  else {
    puVar5 = param_2;
  }
  in_Q = (iVar6 < 0) << 4 | (iVar6 == 0) << 3 | ((uVar8 & 2) != 0) << 2 |
         ((in_cpsr >> 0x1c & 1) != 0) << 1 | (in_cpsr >> 0x1b & 1) != 0;
  disableIRQinterrupts();
  *puVar5 = *puVar5 | 0x10000;
  bVar1 = ((int)in_cpsr < 0) << 4 | ((in_cpsr >> 0x1e & 1) != 0) << 3 |
          ((in_cpsr >> 0x1d & 1) != 0) << 2 | ((in_cpsr >> 0x1c & 1) != 0) << 1 |
          (in_cpsr >> 0x1b & 1) != 0;
  disableIRQinterrupts();
  *param_2 = *param_2 & 0xfffffffd;
  iVar6 = 0;
LAB_c04eef54:
  flush_dcache_page(param_2,(uint)in_Q << 0x1b,(uint)bVar1 << 0x1b);
  if (DAT_c081a3c0 << 0x1e < 0) {
    printk(&DAT_c075ab5c);
  }
  return iVar6;
}
