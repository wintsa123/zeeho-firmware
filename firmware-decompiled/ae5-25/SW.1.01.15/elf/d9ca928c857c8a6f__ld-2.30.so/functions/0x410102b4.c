// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4100fbdc、FUN_41011198、FUN_41012980、FUN_410111f0、FUN_41011824，操作全局量 DAT_410288a0、DAT_4102994c，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_410102b4
// 地址：0x410102b4
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

code * FUN_410102b4(int *param_1,code *param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  int iVar11;
  code *pcVar12;
  int *piVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int local_6c;
  char *local_64;
  int local_5c;
  undefined4 local_58;
  int local_50;
  undefined4 local_4c;
  int local_48;
  int local_40;
  int local_38;
  int local_34;
  code *local_2c [2];

  _dl_argv = param_1 + 1;
  DAT_410288a0 = *param_1;
  DAT_4102994c = _dl_argv + DAT_410288a0 + 1;
  iVar11 = _dl_argv[DAT_410288a0 + 1];
  piVar13 = DAT_4102994c;
  while (iVar11 != 0) {
    piVar13 = piVar13 + 1;
    iVar11 = *piVar13;
  }
  _DAT_41028948 = piVar13 + 1;
  iVar11 = piVar13[1];
  bVar6 = false;
  pcVar12 = entry;
  _DAT_41028908 = (char *)0x0;
  local_2c[0] = entry;
  if (iVar11 == 0) {
    iVar14 = 0;
    iVar15 = 0;
  }
  else {
    bVar5 = false;
    bVar4 = false;
    local_38 = _DAT_41028a7c;
    bVar3 = false;
    bVar2 = false;
    bVar1 = false;
    bVar10 = false;
    local_50 = _DAT_41028a88;
    bVar9 = false;
    bVar8 = false;
    local_34 = DAT_41028f3c;
    iVar15 = 0;
    bVar7 = false;
    local_64 = (char *)0x0;
    local_6c = __libc_enable_secure;
    local_4c = _DAT_41028a8c;
    local_40 = _DAT_41028938;
    local_48 = _DAT_41028920;
    local_5c = DAT_41028940;
    iVar14 = 0;
    local_58 = DAT_41028944;
    iVar16 = _DAT_41028910;
    do {
      piVar13 = piVar13 + 2;
      switch(iVar11) {
      case 3:
        iVar15 = *piVar13;
        iVar11 = piVar13[1];
        break;
      case 5:
        iVar14 = *piVar13;
        iVar11 = piVar13[1];
        break;
      case 6:
        iVar16 = *piVar13;
        bVar1 = true;
        iVar11 = piVar13[1];
        break;
      case 9:
        pcVar12 = (code *)*piVar13;
        bVar2 = true;
        iVar11 = piVar13[1];
        break;
      case 0xf:
        local_64 = (char *)*piVar13;
        bVar4 = true;
        iVar11 = piVar13[1];
        break;
      case 0x10:
        local_5c = *piVar13;
        bVar5 = true;
        local_58 = 0;
        iVar11 = piVar13[1];
        break;
      case 0x11:
        local_48 = *piVar13;
        bVar8 = true;
        iVar11 = piVar13[1];
        break;
      case 0x12:
        local_40 = *piVar13;
        bVar9 = true;
        iVar11 = piVar13[1];
        break;
      case 0x17:
        local_6c = *piVar13;
        bVar3 = true;
        iVar11 = piVar13[1];
        break;
      case 0x19:
        local_34 = *piVar13;
        bVar6 = true;
      default:
        iVar11 = piVar13[1];
        break;
      case 0x1a:
        local_50 = *piVar13;
        local_4c = 0;
        bVar7 = true;
        iVar11 = piVar13[1];
        break;
      case 0x21:
        local_38 = *piVar13;
        bVar10 = true;
        iVar11 = piVar13[1];
      }
    } while (iVar11 != 0);
    if (bVar1) {
      _DAT_41028910 = iVar16;
    }
    if (bVar2) {
      local_2c[0] = pcVar12;
    }
    if (bVar3) {
      __libc_enable_secure = local_6c;
    }
    if (bVar4) {
      _DAT_41028908 = local_64;
    }
    if (bVar5) {
      DAT_41028940 = local_5c;
      DAT_41028944 = local_58;
    }
    if (bVar7) {
      _DAT_41028a88 = local_50;
      _DAT_41028a8c = local_4c;
    }
    if (bVar8) {
      _DAT_41028920 = local_48;
    }
    if (bVar9) {
      _DAT_41028938 = local_40;
    }
    if (bVar10) {
      _DAT_41028a7c = local_38;
    }
    if (bVar6) {
      DAT_41028f3c = local_34;
    }
  }
  __libc_stack_end = param_1;
  FUN_4100fbdc(DAT_4102994c);
  FUN_41011198(0);
  if (_DAT_41028908 != (char *)0x0) {
    if (*_DAT_41028908 == '\0') {
      _DAT_41028908 = (char *)0x0;
    }
    else {
      _DAT_4102890c = FUN_41012980();
    }
  }
  iVar11 = FUN_410111f0(0);
  if (iVar11 == 0x41029970) {
    FUN_410111f0(_DAT_41028910 - (_DAT_41028910 - 1U & 0x41029970));
  }
  if (__libc_enable_secure != 0) {
    FUN_41011824();
  }
  (*param_2)(iVar15,iVar14,local_2c,_DAT_41028948);
  return local_2c[0];
}
