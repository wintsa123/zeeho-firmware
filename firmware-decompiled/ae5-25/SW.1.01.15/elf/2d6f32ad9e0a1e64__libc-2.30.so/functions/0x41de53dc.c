// 功能：实现 execvpe：处理相关业务逻辑；调用 coprocessor_movefromRt、strchr、execve、FUN_41de5198、getenv，使用字符串 "PATH"，根据条件分支处理，包含循环遍历。
// 名称：execvpe
// 地址：0x41de53dc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int execvpe(char *__file,char **__argv,char **__envp)

{
  char cVar1;
  char *pcVar2;
  size_t sVar3;
  size_t sVar4;
  char *pcVar5;
  undefined1 *__dest;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined4 in_cr0;
  undefined4 in_cr13;
  uint local_38;
  int local_34;
  size_t local_30;
  int local_2c;

  if (*__file == '\0') {
    iVar6 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)((undefined *)0x8 + iVar6) = 2;
    return -1;
  }
  pcVar2 = strchr(__file,0x2f);
  if (pcVar2 != (char *)0x0) {
    execve(__file,__argv,__envp);
    iVar6 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    if (*(int *)((undefined *)0x8 + iVar6) == 8) {
      FUN_41de5198(__file,__argv,__envp);
    }
    return -1;
  }
  pcVar2 = getenv("PATH");
  if (pcVar2 == (char *)0x0) {
    pcVar2 = "/bin:/usr/bin";
  }
  sVar3 = strnlen(__file,0xff);
  if (sVar3 < 0x100) {
    sVar4 = strnlen(pcVar2,0xfff);
    local_30 = sVar3 + 1;
    local_2c = sVar3 + 2 + sVar4 + 1;
    iVar6 = __libc_alloca_cutoff(local_2c);
    if (iVar6 != 0) {
      local_38 = 1;
      iVar6 = -(local_2c + 7U & 0xfffffff8);
      local_34 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      local_2c = 0;
      do {
        pcVar5 = strchrnul(pcVar2,0x3a);
        if ((uint)((int)pcVar5 - (int)pcVar2) < sVar4 + 1) {
          __dest = mempcpy((void *)((int)&local_38 + iVar6),pcVar2,(int)pcVar5 - (int)pcVar2);
          *__dest = 0x2f;
          if (pcVar2 < pcVar5) {
            __dest = __dest + 1;
          }
          memcpy(__dest,__file,local_30);
          execve((char *)((int)&local_38 + iVar6),__argv,__envp);
          iVar8 = *(int *)((undefined *)0x8 + local_34);
          if (iVar8 == 8) {
            uVar7 = local_38 & 1;
          }
          else {
            uVar7 = 0;
          }
          if (uVar7 != 0) {
            FUN_41de5198((int)&local_38 + iVar6,__argv,__envp);
            iVar8 = *(int *)((undefined *)0x8 + local_34);
          }
          if (iVar8 == 0xd) {
            local_2c = 1;
          }
          else if (iVar8 < 0xe) {
            if (iVar8 != 2) {
              return -1;
            }
          }
          else if (iVar8 != 0x6e) {
            if (iVar8 < 0x6f) {
              if (1 < iVar8 - 0x13U) {
                return -1;
              }
            }
            else if (iVar8 != 0x74) {
              return -1;
            }
          }
          cVar1 = *pcVar5;
          pcVar2 = pcVar5 + 1;
        }
        else {
          cVar1 = *pcVar5;
          pcVar2 = pcVar5;
        }
      } while (cVar1 != '\0');
      if (local_2c == 0) {
        return -1;
      }
      iVar6 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *(undefined4 *)((undefined *)0x8 + iVar6) = 0xd;
      return -1;
    }
  }
  iVar6 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *(undefined4 *)((undefined *)0x8 + iVar6) = 0x24;
  return -1;
}
