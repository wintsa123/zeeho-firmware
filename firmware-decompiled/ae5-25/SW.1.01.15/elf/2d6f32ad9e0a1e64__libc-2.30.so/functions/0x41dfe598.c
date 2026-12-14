// 功能：实现 ttyname：处理相关业务逻辑；调用 coprocessor_movefromRt、tcgetattr、__fxstat64、builtin_strncpy、FUN_41da3684，使用字符串 "/proc/self/f"，并访问全局量 DAT_41e632fc，根据条件分支处理。
// 名称：ttyname
// 地址：0x41dfe598
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

char * ttyname(int __fd)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  undefined1 *puVar4;
  uint uVar5;
  char *pcVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int local_158;
  char local_154 [12];
  undefined2 uStack_148;
  char local_146 [18];
  termios tStack_134;
  stat64 local_f8;
  stat64 local_90;

  local_158 = 0;
  iVar7 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar8 = *(undefined4 *)((undefined *)0x8 + iVar7);
  iVar3 = tcgetattr(__fd,&tStack_134);
  if (iVar3 < 0) {
    return (char *)0x0;
  }
  iVar3 = __fxstat64(3,__fd,&local_f8);
  if (iVar3 < 0) {
    return (char *)0x0;
  }
  builtin_strncpy(local_154,"/proc/self/f",0xc);
  uStack_148 = 0x2f64;
  local_146[0] = 0;
  puVar4 = (undefined1 *)FUN_41da3684(__fd,local_154 + 0xe,10,0);
  uVar5 = DAT_41e632fc;
  *puVar4 = 0;
  if (uVar5 == 0) {
    DAT_41e632fc = 0xfff;
    DAT_41e622dc = malloc(0x1000);
    uVar5 = 0xfff;
    if (DAT_41e622dc == (char *)0x0) {
      DAT_41e632fc = 0;
      return (char *)0x0;
    }
  }
  uVar5 = readlink(local_154,DAT_41e622dc,uVar5);
  pcVar6 = DAT_41e622dc;
  if (uVar5 == 0xffffffff) {
    bVar2 = 0;
  }
  else {
    if (DAT_41e632fc <= uVar5) {
      return (char *)0x0;
    }
    if ((0xd < uVar5) && (iVar3 = bcmp(DAT_41e622dc,"(unreachable)",0xd), iVar3 == 0)) {
      uVar5 = uVar5 - 0xd;
      memmove(pcVar6,pcVar6 + 0xd,uVar5);
    }
    pcVar6[uVar5] = '\0';
    if (((((*pcVar6 == '/') && (iVar3 = __xstat64(3,pcVar6,&local_90), iVar3 == 0)) &&
         (local_f8.st_ino._4_4_ == local_90.st_ino._4_4_ &&
          (int)local_f8.st_ino == (int)local_90.st_ino)) &&
        ((local_90.st_dev._4_4_ == local_f8.st_dev._4_4_ &&
          (int)local_90.st_dev == (int)local_f8.st_dev && ((local_90.st_mode & 0xf000) == 0x2000))))
       && (local_90.st_rdev._4_4_ == local_f8.st_rdev._4_4_ &&
           (uint)local_90.st_rdev == (uint)local_f8.st_rdev)) {
      return DAT_41e622dc;
    }
    bVar2 = 1;
  }
  iVar3 = __xstat64(3,"/dev/pts",&local_90);
  if ((iVar3 == 0) && ((local_90.st_mode & 0xf000) == 0x4000)) {
    pcVar6 = (char *)FUN_41e2e9fc("/dev/pts",&local_f8,uVar8,&local_158);
    if (pcVar6 != (char *)0x0) {
      return pcVar6;
    }
  }
  else {
    *(undefined4 *)((undefined *)0x8 + iVar7) = uVar8;
  }
  if (local_158 != -1) {
    pcVar6 = (char *)FUN_41e2e9fc(&DAT_41e47070,&local_f8,uVar8,&local_158);
    if (pcVar6 != (char *)0x0) {
      return pcVar6;
    }
    if (local_158 != -1) {
      local_158 = 1;
      pcVar6 = (char *)FUN_41e2e9fc(&DAT_41e47070,&local_f8,uVar8,&local_158);
      bVar1 = pcVar6 == (char *)0x0;
      goto LAB_41dfe67c;
    }
  }
  bVar1 = true;
  pcVar6 = (char *)0x0;
LAB_41dfe67c:
  if (!(bool)(bVar1 & bVar2)) {
    return pcVar6;
  }
  if ((local_f8.st_rdev._4_4_ & 0xfffff000 | (uint)local_f8.st_rdev >> 8 & 0xfff) - 0x88 < 8) {
    *(undefined4 *)((undefined *)0x8 + iVar7) = 0x13;
    return (char *)0x0;
  }
  return (char *)0x0;
}
