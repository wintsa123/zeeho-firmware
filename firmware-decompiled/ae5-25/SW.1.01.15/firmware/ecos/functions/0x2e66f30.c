// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_ram_02e66f8e、LAB_ram_02e66f70，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02e66f30
// 地址：0x2e66f30
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e66f30(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  char *pcVar7;
  int in_t1;
  char cVar8;
  int unaff_gp;

  iVar4 = 0;
  puVar6 = (undefined4 *)0x0;
  puVar5 = (undefined4 *)(unaff_gp + -0x1e4b0);
  do {
    if (puVar5 == (undefined4 *)(unaff_gp + -0x1e390)) {
      if (iVar4 == 0) {
        return 0xffffffff;
      }
      pcVar7 = (char *)(iVar4 + in_t1);
      *param_2 = pcVar7;
      if (*pcVar7 == '/') {
        *param_2 = pcVar7 + 1;
      }
      uVar2 = puVar6[6];
      *param_3 = puVar6;
      *param_1 = uVar2;
      return 0;
    }
    pcVar7 = (char *)*puVar5;
    if ((pcVar7 != (char *)0x0) && (puVar5[4] != 0)) {
      iVar3 = 0;
      while( true ) {
        cVar1 = *(char *)(in_t1 + iVar3);
        cVar8 = pcVar7[iVar3];
        if (cVar1 != cVar8) break;
        if (cVar1 == '\0') {
          if (iVar3 != 1) goto LAB_ram_02e66f8e;
          cVar8 = '\0';
          goto LAB_ram_02e66f70;
        }
        iVar3 = iVar3 + 1;
      }
      if (iVar3 == 1) {
LAB_ram_02e66f70:
        if ((*pcVar7 != '/') || (pcVar7[1] != '\0')) {
          iVar3 = 1;
          goto LAB_ram_02e66f80;
        }
        iVar3 = 1;
      }
      else {
LAB_ram_02e66f80:
        if ((cVar8 != '\0') || ((cVar1 != '\0' && (cVar1 != '/')))) goto LAB_ram_02e66f98;
      }
LAB_ram_02e66f8e:
      if (iVar4 < iVar3) {
        iVar4 = iVar3;
        puVar6 = puVar5;
      }
    }
LAB_ram_02e66f98:
    puVar5 = puVar5 + 8;
  } while( true );
}
