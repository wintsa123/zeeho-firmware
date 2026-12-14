// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000804c4、FUN_0009125c、FUN_0008b878、FUN_0009012e、FUN_000976be，使用字符串 "modules.dep.bb"，并访问全局量 DAT_000d9a80，根据条件分支处理。
// 名称：FUN_00074e4c
// 地址：0x74e4c
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00074e4c(void)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;

  iVar2 = FUN_000804c4("modules.dep.bb");
  piVar1 = DAT_000d9a80;
  uVar4 = 0;
  if (iVar2 != 0) {
    DAT_000d9a80[2] = 1;
    piVar1[4] = 0;
    puVar6 = (undefined4 *)*piVar1;
    *puVar6 = 0;
    puVar6[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    puVar6[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar6[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
LAB_00074e70:
    pcVar3 = (char *)FUN_0009125c(iVar2);
    if (pcVar3 != (char *)0x0) {
      if (*pcVar3 != '\0') goto LAB_00074e8c;
      goto LAB_00074e86;
    }
    uVar4 = 1;
  }
  return uVar4;
LAB_00074e8c:
  pcVar5 = (char *)FUN_0008b878(pcVar3,0x20);
  iVar7 = piVar1[4];
  piVar1[4] = iVar7 + 1;
  iVar8 = iVar7 * 0x10;
  iVar7 = FUN_0009012e(*piVar1,0x100c,iVar7);
  *piVar1 = iVar7;
  *(char **)(iVar7 + iVar8) = pcVar3;
  pcVar3 = pcVar5;
  if (*pcVar5 != '\0') {
    pcVar3 = pcVar5 + 1;
    *pcVar5 = '\0';
  }
  *(char **)(*piVar1 + iVar8 + 4) = pcVar3;
  pcVar3 = (char *)FUN_0009125c(iVar2);
  if (pcVar3 == (char *)0x0) {
    pcVar3 = (char *)FUN_000976be(1);
  }
  *(char **)(*piVar1 + iVar8 + 8) = pcVar3;
  if (*pcVar3 != '\0') {
    pcVar3 = (char *)FUN_0009125c(iVar2);
    if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
                    /* WARNING: Subroutine does not return */
      FUN_000974c8("error in %s at \'%s\'","modules.dep.bb",pcVar3);
    }
LAB_00074e86:
    FUN_0008603c();
  }
  goto LAB_00074e70;
}
