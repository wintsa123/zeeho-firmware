// 功能：功能未能确认；可见对 printk、yaffs_verify_obj_part_0 的调用。
// 名称：yaffs_verify_obj_in_dir
// 地址：0xc04faa08
// 组件：Linux
// 反编译器：Ghidra 12.2

void yaffs_verify_obj_in_dir(int *param_1)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;

  if (param_1 == (int *)0x0) {
    if ((DAT_c081a3c0 & 0xf0000000) != 0) {
      printk(&DAT_c075dabc);
    }
  }
  else {
    if ((DAT_c081a3c0 & 0x50000) == 0) {
      return;
    }
    iVar2 = param_1[7];
    if (iVar2 == 0) {
      if ((DAT_c081a3c0 & 0xf0000000) != 0) {
        printk(&DAT_c075dadc);
      }
    }
    else if (*(int *)(iVar2 + 100) == 3) {
      iVar5 = 0;
      piVar3 = *(int **)(iVar2 + 0x68);
      if (piVar3 != (int *)(iVar2 + 0x68)) {
        do {
          piVar4 = piVar3 + -8;
          if (piVar4 != (int *)0x0) {
            if (-1 < (int)((uint)*(byte *)((int)piVar3 + -0x1f) << 0x1d)) {
              yaffs_verify_obj_part_0(piVar4);
              iVar2 = param_1[7];
            }
            if (param_1 == piVar4) {
              iVar5 = iVar5 + 1;
            }
          }
          piVar3 = (int *)*piVar3;
        } while (piVar3 != (int *)(iVar2 + 0x68));
        if (iVar5 == 1) {
          return;
        }
      }
      if ((DAT_c081a3c0 & 0xf0000000) != 0) {
        printk(&DAT_c075db28,iVar5);
      }
    }
    else if ((DAT_c081a3c0 & 0xf0000000) != 0) {
      printk(&DAT_c075db04);
    }
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(2,0xc04faa78);
  (*pcVar1)();
}
