// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008603c、FUN_00050a1c，操作全局量 LAB_0004afb4、DAT_000d9a80，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004afa8
// 地址：0x4afa8
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0004afa8(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  char *pcVar2;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  int iVar3;
  int iVar4;

  iVar4 = 0;
LAB_0004afb4:
  do {
    iVar1 = DAT_000d9a80;
    param_1 = param_1 >> 1;
    if (param_1 == 0) {
      return;
    }
    iVar4 = iVar4 + 1;
  } while (-1 < (int)(param_1 << 0x1f));
  iVar3 = 0;
  if (*(int *)(DAT_000d9a80 + 0xb4) != 0) goto code_r0x0004afcc;
  goto LAB_0004afe8;
code_r0x0004afcc:
  pcVar2 = *(char **)(*(int *)(DAT_000d9a80 + 0xb4) + iVar4 * 4);
  if ((pcVar2 == (char *)0x0) || (*pcVar2 != '\0')) {
    FUN_0008603c();
    iVar3 = *(int *)(iVar1 + 0xb4);
    *(undefined4 *)(iVar3 + iVar4 * 4) = 0;
    param_3 = extraout_r2;
LAB_0004afe8:
    FUN_00050a1c(iVar4,0,param_3,iVar3,param_4);
    param_3 = extraout_r2_00;
  }
  goto LAB_0004afb4;
}
