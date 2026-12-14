// 功能：校验目录对象：确认目录在设备目录结构中的归属，遍历其 +0x68 子对象链表，对每个子项调用 yaffs_verify_obj_in_dir，发现不一致时用 printk/software_udf 断言。
// 名称：yaffs_verify_dir
// 地址：0xc04fa7ac
// 组件：Linux
// 反编译器：Ghidra 12.2

void yaffs_verify_dir(int param_1)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;

  if (param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04fa81a);
    (*pcVar1)();
  }
  iVar2 = *(int *)(param_1 + 8);
  if (iVar2 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04fa818);
    (*pcVar1)();
  }
  if ((((*(int *)(iVar2 + 0xda4) != param_1) && (*(int *)(iVar2 + 0xda8) != param_1)) &&
      (*(int *)(iVar2 + 0xdbc) != param_1)) &&
     ((*(int *)(iVar2 + 0xdc0) != param_1 && ((int)(DAT_c081a3c0 << 0xd) < 0)))) {
    if (*(int *)(param_1 + 100) != 3) {
      if ((DAT_c081a3c0 & 0xf0000000) != 0) {
        printk(&DAT_c075d968);
      }
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc04fa822);
      (*pcVar1)();
    }
    for (piVar3 = *(int **)(param_1 + 0x68); piVar3 != (int *)(param_1 + 0x68);
        piVar3 = (int *)*piVar3) {
      if (param_1 != piVar3[-1]) {
        if ((DAT_c081a3c0 & 0xf0000000) != 0) {
          printk(&DAT_c075d990);
        }
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(2,0xc04fa816);
        (*pcVar1)();
      }
      yaffs_verify_obj_in_dir(piVar3 + -8);
    }
  }
  return;
}
