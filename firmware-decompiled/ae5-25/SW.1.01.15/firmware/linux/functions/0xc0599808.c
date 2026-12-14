// 功能：在 scatter-gather 表中定位偏移对应页并建立原子 kmap 映射，返回可访问的虚拟地址；处理链式 sg。
// 名称：scsi_kmap_atomic_sg
// 地址：0xc0599808
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int scsi_kmap_atomic_sg(uint *param_1,int param_2,uint *param_3,uint *param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int aiStack_28 [2];

  warn_slowpath_null("drivers/scsi/scsi_lib.c",3000);
  if (param_2 < 1) {
    if (param_2 != 0) {
      uVar5 = *param_3;
      uVar2 = 0;
LAB_c0599846:
      uVar5 = uVar5 + (param_1[1] - uVar2);
      *param_3 = uVar5;
      iVar4 = _DAT_c08424f8;
      uVar2 = *param_1;
      *param_3 = uVar5 & 0xfff;
      uVar3 = 0x1000 - (uVar5 & 0xfff);
      if (uVar3 < *param_4) {
        *param_4 = uVar3;
      }
      iVar1 = *(int *)(((uint)aiStack_28 & 0xffffe000) + 0xc);
      *(int *)(iVar1 + 0x468) = *(int *)(iVar1 + 0x468) + 1;
      return ((int)((iVar4 + ((uVar5 >> 0xc) + ((int)((uVar2 & 0xfffffffc) - iVar4) >> 5)) * 0x20) -
                   _DAT_c08424f8) >> 5) * 0x1000 + 0x7f000000;
    }
    uVar3 = 0;
  }
  else {
    iVar4 = 0;
    uVar2 = 0;
    do {
      uVar5 = *param_3;
      iVar4 = iVar4 + 1;
      uVar3 = uVar2 + param_1[2];
      if (uVar5 < uVar3) goto LAB_c0599846;
      param_1 = (uint *)sg_next(param_1);
      uVar2 = uVar3;
    } while (param_2 != iVar4);
  }
  aiStack_28[0] = param_2;
  printk(&DAT_c076af20,"scsi_kmap_atomic_sg",uVar3,*param_3);
  warn_slowpath_null("drivers/scsi/scsi_lib.c",0xbc5);
  return 0;
}
