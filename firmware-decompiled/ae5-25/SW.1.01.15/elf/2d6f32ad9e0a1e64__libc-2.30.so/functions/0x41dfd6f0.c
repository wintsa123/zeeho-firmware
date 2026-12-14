// 功能：实现 euidaccess：处理相关业务逻辑；调用 __xstat64、geteuid、getegid、getuid、getgid，根据条件分支处理，返回处理结果。
// 名称：euidaccess
// 地址：0x41dfd6f0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int euidaccess(char *__name,int __type)

{
  int iVar1;
  __uid_t _Var2;
  __gid_t _Var3;
  __uid_t _Var4;
  __gid_t _Var5;
  int iVar6;
  uint uVar7;
  uint __type_00;
  undefined4 in_cr0;
  undefined4 in_cr13;
  stat64 sStack_88;

  iVar1 = __xstat64(3,__name,&sStack_88);
  if (iVar1 == 0) {
    __type_00 = __type & 7;
    iVar1 = 0;
    if (__type_00 != 0) {
      _Var2 = geteuid();
      _Var3 = getegid();
      _Var4 = getuid();
      if ((_Var4 == _Var2) && (_Var5 = getgid(), _Var5 == _Var3)) {
        iVar1 = access(__name,__type_00);
      }
      else if ((_Var2 != 0) || ((__type << 0x1f < 0 && ((sStack_88.st_mode & 0x49) == 0)))) {
        if (sStack_88.st_uid == _Var2) {
          uVar7 = (sStack_88.st_mode & __type_00 << 6) >> 6;
        }
        else if ((sStack_88.st_gid == _Var3) || (iVar6 = group_member(sStack_88.st_gid), iVar6 != 0)
                ) {
          uVar7 = (sStack_88.st_mode & __type_00 << 3) >> 3;
        }
        else {
          uVar7 = __type_00 & sStack_88.st_mode;
        }
        if (uVar7 != __type_00) {
          iVar6 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
          iVar1 = -1;
          *(undefined4 *)((undefined *)0x8 + iVar6) = 0xd;
        }
      }
    }
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}
