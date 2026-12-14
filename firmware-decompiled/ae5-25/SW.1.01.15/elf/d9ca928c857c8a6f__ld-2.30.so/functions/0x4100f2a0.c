// 功能：实现 _dl_exception_create_format：初始化、分配或创建对象并建立所需关联；调用 FUN_41012980、malloc、FUN_4100bef4、FUN_41012038、FUN_41010c18，使用字符串 "Fatal error: invalid format in exception stri…"，并访问全局量 DAT_4101654c，按多分支选择处理路径。
// 名称：_dl_exception_create_format
// 地址：0x4100f2a0
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

void _dl_exception_create_format
               (undefined4 *param_1,undefined1 *param_2,char *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  char *pcVar5;
  int extraout_r2;
  char cVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  size_t __size;
  int in_stack_000000b0;
  undefined1 *local_40;
  char *local_3c;
  undefined4 *local_34;
  undefined4 local_4;

  local_4 = param_4;
  if (param_2 == (undefined1 *)0x0) {
    __size = 2;
    local_40 = &DAT_4101654c;
    local_3c = (char *)0x1;
  }
  else {
    iVar1 = FUN_41012980(param_2);
    __size = iVar1 + 2;
    local_3c = (char *)(iVar1 + 1);
    local_40 = param_2;
  }
  cVar6 = *param_3;
  if (cVar6 != '\0') {
    pcVar5 = param_3;
    local_34 = &local_4;
LAB_4100f2d2:
    do {
      if (cVar6 != '%') {
        __size = __size + 1;
        pcVar7 = pcVar5;
        goto LAB_4100f2cc;
      }
      pcVar7 = pcVar5 + 1;
      switch(pcVar5[1]) {
      case 'l':
      case 'z':
        if (pcVar5[2] != 'x') goto switchD_4100f2e6_caseD_78;
        __size = __size + 8;
        pcVar7 = pcVar5 + 2;
        break;
      default:
        goto switchD_4100f2e6_caseD_6d;
      case 's':
        iVar1 = FUN_41012980(*local_34);
        __size = __size + iVar1;
        local_34 = local_34 + 1;
        break;
      case 'x':
switchD_4100f2e6_caseD_78:
        __size = __size + 8;
      }
LAB_4100f2cc:
      cVar6 = pcVar7[1];
      pcVar5 = pcVar7 + 1;
    } while (cVar6 != '\0');
    goto LAB_4100f304;
  }
LAB_4100f30a:
  pcVar5 = malloc(__size);
  if (pcVar5 != (char *)0x0) {
    param_1[1] = pcVar5;
    pcVar7 = (char *)0x0;
    if (_rtld_global._0_4_ != 0) {
      if ((*(byte *)(_rtld_global._0_4_ + 0x198) & 4) == 0) {
        pcVar7 = (char *)0x0;
      }
      else {
        pcVar7 = pcVar5;
      }
    }
    param_1[2] = pcVar7;
    pcVar7 = pcVar5 + __size;
    cVar6 = *param_3;
    puVar4 = &local_4;
joined_r0x4100f33e:
    while (cVar6 != '\0') {
      local_34 = puVar4;
      if (cVar6 != '%') {
        if (pcVar7 != pcVar5) {
          pcVar8 = pcVar5 + 1;
          *pcVar5 = cVar6;
          pcVar9 = param_3;
          goto LAB_4100f356;
        }
        goto LAB_4100f4aa;
      }
      cVar6 = param_3[1];
      pcVar9 = param_3 + 1;
      if (cVar6 == '%') {
        if (pcVar7 != pcVar5) {
          pcVar8 = pcVar5 + 1;
          *pcVar5 = '%';
          goto LAB_4100f356;
        }
        goto LAB_4100f4aa;
      }
      if (0xe < (byte)(cVar6 + 0x94U)) {
switchD_4100f37c_caseD_6d:
        FUN_4100bef4(2,"Fatal error: invalid format in exception string\n");
                    /* WARNING: Subroutine does not return */
        FUN_41012038(0x7f);
      }
      switch(cVar6) {
      case 'l':
      case 'z':
        if (param_3[2] != 'x') goto switchD_4100f37c_caseD_6d;
        pcVar8 = pcVar5 + 8;
        local_34 = puVar4 + 1;
        pcVar9 = (char *)FUN_41010c18(*puVar4,0,pcVar8,0x10,0);
        while (pcVar9 != pcVar5) {
          pcVar9 = pcVar9 + -1;
          *pcVar9 = '0';
        }
        pcVar9 = param_3 + 2;
        break;
      default:
        goto switchD_4100f37c_caseD_6d;
      case 's':
        local_34 = puVar4 + 1;
        param_3 = (char *)*puVar4;
        uVar3 = FUN_41012980(param_3);
        if ((uint)((int)pcVar7 - (int)pcVar5) < uVar3) goto LAB_4100f4aa;
        pcVar8 = (char *)FUN_4101324c(pcVar5,param_3,uVar3);
        break;
      case 'x':
        goto switchD_4100f37c_caseD_78;
      }
LAB_4100f356:
      param_3 = pcVar9 + 1;
      puVar4 = local_34;
      pcVar5 = pcVar8;
      cVar6 = pcVar9[1];
    }
    if (pcVar7 != pcVar5) {
      *pcVar5 = '\0';
      pcVar7 = pcVar7 + -(int)(pcVar5 + 1);
      if (pcVar7 == local_3c) {
        uVar2 = FUN_41013380(pcVar5 + 1,local_40);
        *param_1 = uVar2;
        return;
      }
    }
LAB_4100f4aa:
    puVar4 = (undefined4 *)FUN_4100f200();
    *(char *)(extraout_r2 + 3) = (char)extraout_r2;
    *(short *)((int)puVar4 + 0x22) = (short)pcVar5;
    pcVar7[2] = (char)puVar4;
    *(short *)(in_stack_000000b0 + 0x1e) = (short)param_3;
    free((void *)puVar4[2]);
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[2] = 0;
    return;
  }
LAB_4100f470:
  param_1[2] = 0;
  *param_1 = &DAT_4101654c;
  param_1[1] = "out of memory";
  return;
switchD_4100f2e6_caseD_6d:
  cVar6 = pcVar5[2];
  __size = __size + 1;
  pcVar5 = pcVar5 + 2;
  if (cVar6 == '\0') goto LAB_4100f304;
  goto LAB_4100f2d2;
LAB_4100f304:
  if ((int)__size < 0) goto LAB_4100f470;
  goto LAB_4100f30a;
switchD_4100f37c_caseD_78:
  pcVar9 = (char *)FUN_41010c18(*puVar4,0,pcVar5 + 8,0x10,0);
  while (pcVar9 != pcVar5) {
    pcVar9 = pcVar9 + -1;
    *pcVar9 = '0';
  }
  cVar6 = param_3[2];
  param_3 = param_3 + 2;
  puVar4 = puVar4 + 1;
  pcVar5 = pcVar5 + 8;
  goto joined_r0x4100f33e;
}
