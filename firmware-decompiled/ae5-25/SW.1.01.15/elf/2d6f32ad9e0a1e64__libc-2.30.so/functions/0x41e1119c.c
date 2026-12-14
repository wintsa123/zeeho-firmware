// 功能：实现 backtrace_symbols_fd：处理相关业务逻辑；调用 _dl_addr、strlen、FUN_41da320c、writev，使用字符串 "-0x"，并访问全局量 LAB_41e11266，根据条件分支处理。
// 名称：backtrace_symbols_fd
// 地址：0x41e1119c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void backtrace_symbols_fd(uint *param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  uint *puVar7;
  int __count;
  int iVar8;
  int local_b0;
  int local_a0;
  int local_9c;
  uint *local_94 [3];
  undefined1 auStack_88 [8];
  char *local_80 [3];
  uint local_74;
  iovec local_70;
  char *local_68;
  undefined4 local_64;
  char *local_60;
  size_t local_5c [14];

  if (0 < param_2) {
    puVar6 = param_1;
    do {
      puVar7 = puVar6 + 1;
      iVar4 = _dl_addr(*puVar6,local_80,local_94,0);
      if ((iVar4 == 0) || (local_80[0] == (char *)0x0)) {
        iVar4 = 0;
        iVar5 = 2;
        __count = 3;
        local_b0 = 1;
      }
      else if (*local_80[0] == '\0') {
        iVar5 = 2;
        __count = 3;
        local_b0 = 1;
        iVar4 = 0;
      }
      else {
        local_70.iov_base = local_80[0];
        local_70.iov_len = strlen(local_80[0]);
        if (local_80[2] == (char *)0x0) {
          if (*local_94[0] == 0) {
            iVar5 = 3;
            __count = 4;
            iVar4 = 1;
            local_b0 = 2;
            goto LAB_41e11266;
          }
          iVar5 = 7;
          local_64 = 1;
          local_68 = "(";
          __count = 8;
          iVar4 = 5;
          local_b0 = 6;
          iVar8 = 2;
          local_a0 = 3;
          local_9c = 4;
          local_74 = *local_94[0];
        }
        else {
          local_60 = local_80[2];
          local_68 = "(";
          local_64 = 1;
          local_b0 = 7;
          local_5c[0] = strlen(local_80[2]);
          iVar5 = 8;
          __count = 9;
          iVar4 = 6;
          iVar8 = 3;
          local_a0 = 4;
          local_9c = 5;
        }
        uVar1 = *puVar6;
        if (uVar1 < local_74) {
          iVar2 = local_74 - uVar1;
          pcVar3 = "-0x";
        }
        else {
          iVar2 = uVar1 - local_74;
          pcVar3 = "+0x";
        }
        local_80[iVar8 * 2 + 4] = pcVar3;
        local_5c[iVar8 * 2 + -4] = 3;
        pcVar3 = (char *)FUN_41da320c(iVar2,local_80,0x10,0);
        local_80[local_a0 * 2 + 4] = pcVar3;
        local_80[local_9c * 2 + 4] = ")";
        local_5c[local_a0 * 2 + -4] = (int)local_80 - (int)pcVar3;
        local_5c[local_9c * 2 + -4] = 1;
      }
LAB_41e11266:
      local_80[iVar4 * 2 + 4] = "[0x";
      local_5c[iVar4 * 2 + -4] = 3;
      pcVar3 = (char *)FUN_41da320c(*puVar6,auStack_88,0x10,0);
      local_80[local_b0 * 2 + 4] = pcVar3;
      local_80[iVar5 * 2 + 4] = "]\n";
      local_5c[local_b0 * 2 + -4] = (int)auStack_88 - (int)pcVar3;
      local_5c[iVar5 * 2 + -4] = 2;
      writev(param_3,&local_70,__count);
      puVar6 = puVar7;
    } while (param_1 + param_2 != puVar7);
  }
  return;
}
