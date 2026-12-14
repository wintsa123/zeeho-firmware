// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 block、FUN_4100bea0、FUN_4101324c、FUN_4100bec8、t，使用字符串 "search path="，并访问全局量 DAT_410162d8，根据条件分支处理。
// 名称：FUN_4100578c
// 地址：0x4100578c
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41005822) */
/* WARNING: Removing unreachable block (ram,0x4100582a) */
/* WARNING: Removing unreachable block (ram,0x41005832) */
/* WARNING: Removing unreachable block (ram,0x41005836) */
/* WARNING: Removing unreachable block (ram,0x410059a6) */
/* WARNING: Removing unreachable block (ram,0x41005862) */
/* WARNING: Removing unreachable block (ram,0x4100593c) */
/* WARNING: Removing unreachable block (ram,0x41005940) */
/* WARNING: Removing unreachable block (ram,0x41005944) */
/* WARNING: Removing unreachable block (ram,0x41005886) */
/* WARNING: Removing unreachable block (ram,0x4100594c) */
/* WARNING: Removing unreachable block (ram,0x41005952) */
/* WARNING: Removing unreachable block (ram,0x4100596c) */
/* WARNING: Removing unreachable block (ram,0x410059b2) */
/* WARNING: Removing unreachable block (ram,0x41005988) */
/* WARNING: Removing unreachable block (ram,0x41005994) */
/* WARNING: Removing unreachable block (ram,0x41005996) */
/* WARNING: Removing unreachable block (ram,0x4100599a) */
/* WARNING: Removing unreachable block (ram,0x41005968) */
/* WARNING: Removing unreachable block (ram,0x41005948) */
/* WARNING: Removing unreachable block (ram,0x4100588a) */
/* WARNING: Removing unreachable block (ram,0x41005890) */
/* WARNING: Removing unreachable block (ram,0x41005896) */
/* WARNING: Removing unreachable block (ram,0x410058d2) */
/* WARNING: Removing unreachable block (ram,0x410058e2) */
/* WARNING: Removing unreachable block (ram,0x4100589c) */
/* WARNING: Removing unreachable block (ram,0x410058a4) */
/* WARNING: Removing unreachable block (ram,0x41005b0e) */
/* WARNING: Removing unreachable block (ram,0x410058bc) */
/* WARNING: Removing unreachable block (ram,0x410058e8) */
/* WARNING: Removing unreachable block (ram,0x410058f8) */
/* WARNING: Removing unreachable block (ram,0x41005904) */
/* WARNING: Removing unreachable block (ram,0x4100590e) */
/* WARNING: Removing unreachable block (ram,0x41005910) */

undefined4 FUN_4100578c(undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  char *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined *puVar5;
  char *pcVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  bool bVar12;
  undefined1 auStack_d8 [16];
  undefined4 *local_c8;
  undefined4 *local_c4;
  undefined1 *local_c0;
  undefined1 *local_bc;
  char *local_b8;
  undefined *local_b4;
  int local_b0;
  int *local_ac;
  undefined4 local_a8;
  int local_a4;
  undefined4 *local_a0;
  undefined1 *local_9c;
  int local_98;
  undefined4 local_94;

  local_ac = (int *)*param_4;
  if (local_ac != (int *)0x0) {
    local_b0 = 0;
    local_c0 = (undefined1 *)0x0;
    local_98 = *local_ac;
    local_b4 = &DAT_410162d8;
    iVar2 = -(DAT_410298d0 + param_2 + 7U & 0xfffffff8);
    puVar11 = auStack_d8 + iVar2;
    local_c4 = &DAT_41028ab8;
    puVar10 = auStack_d8 + iVar2 + 0x10;
    local_c8 = param_4;
    local_a8 = param_1;
    local_a4 = param_2;
    local_94 = param_3;
    do {
      uVar8 = _rtld_global_ro & 1;
      if ((uVar8 != 0) && (local_9c = *(undefined1 **)(local_98 + 4), local_9c != local_c0)) {
        local_b8 = *(char **)(local_98 + 8);
        iVar2 = -(DAT_410298d0 + 7U & 0xfffffff8);
        local_bc = puVar11;
        FUN_4100bea0(" search path=");
        puVar3 = local_c4;
        pcVar1 = puVar11 + iVar2 + 0x10;
        iVar7 = *local_ac;
        if (iVar7 != 0) {
          local_a0 = &DAT_41028ab8;
          piVar9 = local_ac;
          local_c0 = puVar10;
          do {
            if (local_9c != *(undefined1 **)(iVar7 + 4)) break;
            uVar4 = FUN_4101324c(pcVar1,*(undefined4 *)(iVar7 + 0xc),*(undefined4 *)(iVar7 + 0x10));
            if ((local_a0[2] != 0) && (*(int *)(*piVar9 + 0x14) != 1)) {
              pcVar6 = (char *)FUN_4101324c(uVar4,*(undefined4 *)puVar3[3],
                                            ((undefined4 *)puVar3[3])[1]);
              if (pcVar1 == pcVar6) {
                *pcVar6 = '\0';
              }
              else if ((pcVar6 == puVar11 + iVar2 + 0x11) && (*pcVar1 == '/')) {
                *pcVar6 = '\0';
              }
              else {
                pcVar6[-1] = '\0';
              }
              bVar12 = uVar8 == 0;
              uVar8 = 0;
              if (bVar12) {
                puVar5 = &DAT_410162dc;
              }
              else {
                puVar5 = local_b4;
              }
              FUN_4100bec8(puVar5,pcVar1);
            }
            piVar9 = piVar9 + 1;
            iVar7 = *piVar9;
          } while (iVar7 != 0);
          puVar10 = local_c0;
        }
        if (local_b8 == (char *)0x0) {
          FUN_4100bec8("\t\t(%s)\n",local_9c);
        }
        else {
          if ((*local_b8 == '\0') && (local_b8 = (char *)*_dl_argv, local_b8 == (char *)0x0)) {
            local_b8 = "<main program>";
          }
          FUN_4100bec8("\t\t(%s from file %s)\n",local_9c,local_b8);
        }
        local_c0 = local_9c;
        puVar11 = local_bc;
      }
      local_a0 = (undefined4 *)
                 FUN_4101324c(puVar10,*(undefined4 *)(local_98 + 0xc),
                              *(undefined4 *)(local_98 + 0x10));
      local_b8 = (char *)&__libc_enable_secure;
      local_ac = local_ac + 1;
      local_98 = *local_ac;
    } while (local_98 != 0);
    if (local_b0 == 0) {
      if (local_c8[1] != 0) {
        free((void *)*local_c8);
      }
      if (local_c8 != &DAT_41028ac8 && local_c8 != &DAT_41028ad0) {
        *local_c8 = 0xffffffff;
        return 0xffffffff;
      }
    }
  }
  return 0xffffffff;
}
