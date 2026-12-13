// 功能：功能未能确认；可见对 mutex_lock、unregister_blkdev 的调用。
// 名称：deregister_mtd_blktrans
// 地址：0xc05aca8c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 deregister_mtd_blktrans(undefined4 *param_1)

{
  code *pcVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;

  mutex_lock(&DAT_c0822c98);
  iVar4 = param_1[0x11];
  piVar5 = (int *)param_1[0x12];
  *(int **)(iVar4 + 4) = piVar5;
  *piVar5 = iVar4;
  param_1[0x11] = 0x100;
  param_1[0x12] = 0x200;
  piVar5 = param_1 + 0xf;
  piVar2 = (undefined4 *)*piVar5;
  piVar3 = *(int **)*piVar5;
  while (piVar5 != piVar2) {
    (*(code *)param_1[0xe])(piVar2 + -1);
    piVar2 = piVar3;
    piVar3 = (int *)*piVar3;
  }
  unregister_blkdev(param_1[1],*param_1);
  mutex_unlock(&DAT_c0822c98);
  if (piVar5 != (int *)param_1[0xf]) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc05acaf2);
    (*pcVar1)();
  }
  return 0;
}
