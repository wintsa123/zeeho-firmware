// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_41011190、FUN_41012980、malloc、FUN_4101324c、FUN_41010b3c，使用字符串 "/proc/self/exe"，并访问全局量 LAB_4100d862，根据条件分支处理。
// 名称：FUN_4100d7c0
// 地址：0x4100d7c0
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 * FUN_4100d7c0(void)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  char *pcVar6;
  undefined1 *puVar7;
  char local_1010 [4096];

  iVar2 = FUN_41011190("/proc/self/exe",local_1010,0x1000);
  iVar1 = _DAT_41028a60;
  if ((iVar2 < 1) || (local_1010[0] == '[')) {
    if (_DAT_41028a60 != 0) {
      iVar2 = FUN_41012980(_DAT_41028a60);
      puVar3 = malloc(iVar2 + 1);
      if (puVar3 != (undefined2 *)0x0) {
        puVar5 = (undefined1 *)FUN_4101324c(puVar3,iVar1,iVar2);
        puVar4 = (undefined1 *)((int)puVar3 + 1);
        if (puVar4 < puVar5) {
          do {
            puVar7 = puVar5 + -1;
            if (puVar5[-1] != '/') goto LAB_4100d862;
            puVar5 = puVar7;
          } while (puVar4 != puVar7);
          *puVar4 = 0;
        }
        else {
LAB_4100d862:
          *puVar5 = 0;
        }
        return puVar3;
      }
    }
  }
  else {
    if (local_1010[0] != '/') {
                    /* WARNING: Subroutine does not return */
      FUN_41010b3c("linkval[0] == \'/\'","../sysdeps/unix/sysv/linux/dl-origin.c",0x2f,
                   "_dl_get_origin");
    }
    pcVar6 = local_1010 + iVar2;
    while (iVar2 != 1) {
      pcVar6 = pcVar6 + -1;
      if (*pcVar6 == '/') {
        puVar3 = malloc(iVar2 + 1);
        if (puVar3 == (undefined2 *)0x0) {
          return (undefined2 *)0xffffffff;
        }
        puVar5 = (undefined1 *)FUN_4101324c(puVar3,local_1010,iVar2 + -1);
        *puVar5 = 0;
        return puVar3;
      }
      iVar2 = iVar2 + -1;
    }
    puVar3 = malloc(2);
    if (puVar3 != (undefined2 *)0x0) {
      *puVar3 = 0x2f;
      return puVar3;
    }
  }
  return (undefined2 *)0xffffffff;
}
