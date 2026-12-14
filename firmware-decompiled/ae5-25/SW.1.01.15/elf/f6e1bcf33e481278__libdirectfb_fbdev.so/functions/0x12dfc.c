// 功能：实现 dfb_agp_join：处理相关业务逻辑；调用 direct_calloc、direct_messages_warn、direct_try_open、__errno_location、errno2result，使用字符串 "dfb_agp_join"，并访问全局量 DAT_0002a32c，根据条件分支处理。
// 名称：dfb_agp_join
// 地址：0x12dfc
// 组件：libdirectfb_fbdev.so
// 反编译器：Ghidra 12.2

int dfb_agp_join(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  void *pvVar4;
  int iVar5;

  if (DAT_0002a32c == (int *)0x0) {
    iVar5 = *(int *)(*dfb_fbdev + 0x25c);
    iVar3 = 0;
    if (iVar5 != 0) {
      piVar2 = (int *)direct_calloc(1,8);
      DAT_0002a32c = piVar2;
      if (piVar2 == (int *)0x0) {
        iVar3 = 0x192fa3b2;
        direct_messages_warn("dfb_agp_join","agp.c",0x1a1,"out of memory");
      }
      else {
        iVar3 = direct_try_open("/dev/agpgart","/dev/misc/agpgart",2,1);
        piVar1 = DAT_0002a32c;
        *piVar2 = iVar3;
        if (*piVar1 < 0) {
          piVar2 = __errno_location();
          iVar3 = errno2result(*piVar2);
          if (-1 < *direct_config << 0x1c) {
            direct_messages_error("DirectFB/FBDev/agp: Error opening AGP device!\n");
          }
        }
        else {
          iVar3 = FUN_000126a0();
          piVar2 = DAT_0002a32c;
          if (iVar3 == 0) {
            pvVar4 = mmap((void *)0x0,*(int *)(iVar5 + 0x18) << 0x14,3,1,*DAT_0002a32c,0);
            piVar2[1] = (int)pvVar4;
            if (pvVar4 != (void *)0xffffffff) {
              FUN_00012818();
              dfb_fbdev[5] = (int)DAT_0002a32c;
              return 0;
            }
            if (-1 < *direct_config << 0x1c) {
              piVar2 = __errno_location();
              direct_messages_perror
                        (*piVar2,"DirectFB/FBDev/agp: Could not mmap the AGP aperture!\n");
            }
            FUN_00012818();
            iVar3 = 0x192fa3aa;
          }
          close(*DAT_0002a32c);
        }
        direct_free(DAT_0002a32c);
        DAT_0002a32c = (int *)0x0;
      }
    }
  }
  else {
    if (-1 < *direct_config << 0x1c) {
      direct_messages_bug("dfb_agp_join","agp.c",0x197,"dfb_agp_join() already called!");
      return 0x192fa3ab;
    }
    iVar3 = 0x192fa3ab;
  }
  return iVar3;
}
