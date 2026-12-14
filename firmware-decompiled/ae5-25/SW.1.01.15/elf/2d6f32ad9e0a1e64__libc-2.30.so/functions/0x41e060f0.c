// 功能：实现 daemon：处理相关业务逻辑；调用 setsid、chdir、__open_nocancel、__fxstat64、__close_nocancel，使用字符串 "/dev/null"，根据条件分支处理，返回处理结果。
// 名称：daemon
// 地址：0x41e060f0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int daemon(int __nochdir,int __noclose)

{
  __pid_t _Var1;
  int iVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;
  stat64 sStack_78;

  _Var1 = fork();
  if (_Var1 == -1) {
    return -1;
  }
  if (_Var1 == 0) {
    _Var1 = setsid();
    if (_Var1 == -1) {
      return -1;
    }
    if (__nochdir == 0) {
      chdir("/");
    }
    if (__noclose != 0) {
      return 0;
    }
    __noclose = __open_nocancel("/dev/null",2,0);
    if ((__noclose == -1) || (iVar2 = __fxstat64(3,__noclose,&sStack_78), iVar2 != 0)) {
      __close_nocancel(__noclose);
      return -1;
    }
    if (((sStack_78.st_mode & 0xf000) == 0x2000) &&
       (sStack_78.st_rdev._4_4_ == 0 && (int)sStack_78.st_rdev == 0x103)) {
      dup2(__noclose,0);
      dup2(__noclose,1);
      dup2(__noclose,2);
      if (__noclose < 3) {
        return 0;
      }
      close(__noclose);
      return 0;
    }
  }
  else {
    _Exit(0);
  }
  __close_nocancel(__noclose);
  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *(undefined4 *)((undefined *)0x8 + iVar2) = 0x13;
  return -1;
}
