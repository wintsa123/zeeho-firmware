// 功能：实现 gethostid：处理相关业务逻辑；调用 __open_nocancel、__read_nocancel、__close_nocancel、gethostname、coprocessor_movefromRt，使用字符串 "/etc/hostid"，并访问全局量 LAB_41e04376，根据条件分支处理。
// 名称：gethostid
// 地址：0x41e042f8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long gethostid(void)

{
  int iVar1;
  int iVar2;
  size_t __n;
  undefined4 in_cr0;
  undefined4 in_cr13;
  hostent *local_490;
  long local_48c;
  uint local_488;
  int local_484;
  hostent hStack_480;
  char local_46c [68];
  char *local_428;
  size_t sStack_424;
  char acStack_420 [1024];

  iVar1 = __open_nocancel("/etc/hostid",0x20000,0);
  if (-1 < iVar1) {
    iVar2 = __read_nocancel(iVar1,&local_48c,4);
    __close_nocancel(iVar1);
    if (iVar2 == 4) {
      return local_48c;
    }
  }
  iVar1 = gethostname(local_46c,0x40);
  if ((-1 < iVar1) && (local_46c[0] != '\0')) {
    iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    sStack_424 = 0x400;
    local_428 = acStack_420;
    while (local_488 = gethostbyname_r(local_46c,&hStack_480,local_428,sStack_424,&local_490,
                                       &local_484), local_488 != 0) {
      if ((local_484 != -1) || (*(int *)((undefined *)0x8 + iVar1) != 0x22)) goto LAB_41e04376;
      iVar2 = __libc_scratch_buffer_grow(&local_428);
      if (iVar2 == 0) {
        return 0;
      }
    }
    if (local_490 != (hostent *)0x0) {
      __n = local_490->h_length;
      if (3 < (int)__n) {
        __n = 4;
      }
      memcpy(&local_488,*local_490->h_addr_list,__n);
      if (local_428 != acStack_420) {
        free(local_428);
      }
      return local_488 >> 0x10 | local_488 << 0x10;
    }
LAB_41e04376:
    if (local_428 != acStack_420) {
      free(local_428);
    }
  }
  return 0;
}
