// 功能：实现 FileErrorAddResult：输出日志或调试信息；调用 ECSDK_MARKUP::FilePos::FileErrorAddResult、__errno_location、strerror、strncpy、strlen，使用字符串 "file_error"，并访问全局量 LAB_0018d93e，根据条件分支处理。
// 名称：FileErrorAddResult
// 地址：0x18d890
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ECSDK_MARKUP::FilePos::FileErrorAddResult() */

undefined4 __thiscall ECSDK_MARKUP::FilePos::FileErrorAddResult(FilePos *this)

{
  undefined4 uVar1;
  int *piVar2;
  char *pcVar3;
  size_t sVar4;
  int __errnum;
  bool bVar5;
  char *local_b0;
  uint local_ac;
  undefined4 local_a8 [4];
  char *local_98;
  size_t local_94;
  undefined4 local_90 [4];
  char acStack_80 [100];
  undefined1 local_1c;

  piVar2 = __errno_location();
  __errnum = *piVar2;
  pcVar3 = strerror(__errnum);
  strncpy(acStack_80,pcVar3,100);
  local_1c = 0;
  local_b0 = (char *)local_a8;
  sVar4 = strlen(acStack_80);
  FUN_00188f14(&local_b0,acStack_80,acStack_80 + sVar4);
  if (0 < (int)local_ac) {
    if (*local_b0 == '\r' || *local_b0 == '\n') {
      pcVar3 = local_b0;
    }
    else {
      pcVar3 = local_b0;
      do {
        pcVar3 = pcVar3 + 1;
        if (local_b0 + local_ac == pcVar3) goto LAB_0018d93e;
      } while (*pcVar3 != '\r' && *pcVar3 != '\n');
      if (local_ac < (uint)((int)pcVar3 - (int)local_b0)) {
        pcVar3 = local_b0 + local_ac;
      }
      else {
        pcVar3 = local_b0 + ((int)pcVar3 - (int)local_b0);
      }
    }
    local_98 = (char *)local_90;
    FUN_00188f14(&local_98,local_b0,pcVar3);
    uVar1 = local_a8[0];
    pcVar3 = local_b0;
    if (local_98 == (char *)local_90) {
      local_ac = local_94;
      if (local_94 != 0) {
        if (local_94 == 1) {
          *local_b0 = (char)local_90[0];
          local_ac = local_94;
        }
        else {
          memcpy(local_b0,local_90,local_94);
          local_ac = local_94;
        }
      }
      local_b0[local_ac] = '\0';
    }
    else {
      bVar5 = local_b0 == (char *)local_a8;
      local_b0 = local_98;
      local_ac = local_94;
      if ((bVar5) || (local_a8[0] = local_90[0], pcVar3 == (char *)0x0)) {
        local_a8[0] = local_90[0];
        local_98 = (char *)local_90;
      }
      else {
        local_98 = pcVar3;
        local_90[0] = uVar1;
      }
    }
    local_94 = 0;
    *local_98 = '\0';
    if (local_98 != (char *)local_90) {
      operator_delete(local_98);
    }
  }
LAB_0018d93e:
  x_AddResult(this + 0x20,"file_error",local_b0,0x44,__errnum,0xffffffff);
  if (local_b0 != (char *)local_a8) {
    operator_delete(local_b0);
  }
  return 0;
}
