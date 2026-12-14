// 功能：实现 filtersInstall：处理相关业务逻辑；调用 ap_is_log_enable、get_log_level、__android_log_print、filtersCheck、filtersSetup，使用字符串 "Selecting source filters setup... "，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：filtersInstall
// 地址：0x119cc0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void filtersInstall(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  char *pcVar5;
  uint uVar6;
  int *piVar7;
  undefined4 *puVar8;
  int *piVar9;
  undefined4 *puVar10;

  iVar1 = __stack_chk_guard;
  if (*(char *)(param_1 + 0x21) == '\x01') {
    piVar7 = (int *)(param_1 + 0xd8);
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,"Selecting source filters setup...\n");
    }
  }
  else {
    piVar7 = (int *)(param_1 + 0xe8);
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,"Selecting sink filters setup...\n");
    }
  }
  iVar2 = 0;
  puVar10 = (undefined4 *)(param_1 + 0xc0);
  puVar8 = (undefined4 *)(param_1 + 0x40);
  puVar3 = (undefined4 *)(param_1 + 0x70);
  puVar4 = (undefined4 *)(param_1 + 0xa0);
  do {
    iVar2 = iVar2 + 4;
    puVar10 = puVar10 + 1;
    *puVar10 = 0;
    puVar8 = puVar8 + 1;
    *puVar8 = 0;
    uVar6 = 0;
    puVar3 = puVar3 + 1;
    *puVar3 = 0;
    puVar4 = puVar4 + 1;
    *puVar4 = 0;
  } while (iVar2 != 0x10);
  *(undefined1 *)(param_1 + 0xd4) = 0;
  iVar2 = *piVar7;
  if (iVar2 == 0) {
    uVar6 = 0;
  }
  else {
    piVar9 = piVar7;
    do {
      *(int *)(param_1 + uVar6 * 4 + 0xc4) = iVar2;
      iVar2 = ap_is_log_enable();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
        __android_log_print(4,&DAT_002fd634,"Installing filter index %i: \'%s\'\n",uVar6,
                            *(undefined4 *)*piVar9);
      }
      uVar6 = uVar6 + 1 & 0xff;
      iVar2 = piVar7[(short)uVar6];
      piVar9 = piVar7 + (short)uVar6;
    } while (iVar2 != 0);
  }
  *(char *)(param_1 + 0xd4) = (char)uVar6;
  iVar2 = filtersCheck(param_1);
  if (iVar2 == 0) {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      if (iVar1 == __stack_chk_guard) {
        pcVar5 =
        "Filter combinations are invalid, check \'csr_bt_av2_filter.c\' function filtersSetup()\n";
        goto LAB_000dff8c;
      }
      goto LAB_00119e26;
    }
  }
  else {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      if (iVar1 == __stack_chk_guard) {
        pcVar5 = "Filter combinations seems to be good\n";
LAB_000dff8c:
        __android_log_print(4,&DAT_002fd634,pcVar5);
        return;
      }
      goto LAB_00119e26;
    }
  }
  if (iVar1 == __stack_chk_guard) {
    return;
  }
LAB_00119e26:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
