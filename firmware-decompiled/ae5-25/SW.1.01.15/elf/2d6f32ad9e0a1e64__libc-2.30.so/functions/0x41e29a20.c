// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 socket、builtin_strncpy、connect、coprocessor_movefromRt、memcpy，使用字符串 "cket"，并访问全局量 LAB_41e29b3c，根据条件分支处理。
// 名称：FUN_41e29a20
// 地址：0x41e29a20
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int FUN_41e29a20(undefined4 param_1,void *param_2,size_t param_3)

{
  int iVar1;
  bool bVar2;
  int __fd;
  int iVar3;
  size_t sVar4;
  int iVar5;
  size_t __n;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int local_b0 [2];
  timeval local_a8;
  pollfd local_a0;
  undefined1 local_98 [18];
  char local_86 [98];

  __fd = socket(1,0x80801,0);
  if (-1 < __fd) {
    iVar1 = -(param_3 + 0x13 & 0xfffffff8);
    local_98._0_2_ = 1;
    __n = param_3 + 0xc;
    local_98[2] = '/';
    local_98[3] = 'v';
    local_98[4] = 'a';
    local_98[5] = 'r';
    local_98[6] = '/';
    local_98[7] = 'r';
    local_98[8] = 'u';
    local_98[9] = 'n';
    local_98[10] = '/';
    local_98[0xb] = 'n';
    local_98[0xc] = 's';
    local_98[0xd] = 'c';
    builtin_strncpy(local_86,"cket",5);
    local_98[0xe] = 'd';
    local_98[0xf] = '/';
    local_98[0x10] = 's';
    local_98[0x11] = 'o';
    iVar3 = connect(__fd,(sockaddr *)local_98,0x6e);
    if ((-1 < iVar3) ||
       (iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0),
       *(int *)((undefined *)0x8 + iVar3) == 0x73)) {
      *(undefined4 *)((int)local_b0 + iVar1 + 4) = param_1;
      *(size_t *)((int)local_b0 + iVar1 + 8) = param_3;
      bVar2 = true;
      iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *(undefined4 *)((int)local_b0 + iVar1) = 2;
      memcpy((void *)((int)local_b0 + iVar1 + 0xc),param_2,param_3);
      do {
        do {
          sVar4 = send(__fd,(void *)((int)local_b0 + iVar1),__n,0x4000);
          if (sVar4 != 0xffffffff) {
            if (__n == sVar4) {
              return __fd;
            }
            goto LAB_41e29b3c;
          }
        } while (*(int *)((undefined *)0x8 + iVar3) == 4);
        if (__n == 0xffffffff) {
          return __fd;
        }
        if (*(int *)((undefined *)0x8 + iVar3) != 0xb) break;
        gettimeofday(&local_a8,(__timezone_ptr_t)0x0);
        if (bVar2) {
          iVar5 = 5000;
          local_b0[0] = local_a8.tv_sec + 5;
          local_b0[1] = local_a8.tv_usec;
        }
        else {
          iVar5 = (local_b0[0] - local_a8.tv_sec) * 1000 + (local_b0[1] - local_a8.tv_usec) / 1000;
        }
        local_a0.events = 0x1c;
        local_a0.fd = __fd;
        iVar5 = poll(&local_a0,1,iVar5);
        bVar2 = false;
      } while (0 < iVar5);
    }
LAB_41e29b3c:
    __close_nocancel(__fd);
  }
  return -1;
}
