// 功能：实现 showmanyc：处理相关业务逻辑；调用 fd、ioctl、poll、__fxstat64、lseek64，根据条件分支处理，返回处理结果。
// 名称：showmanyc
// 地址：0x41cb4ea8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__basic_file<char>::showmanyc() */

uint __thiscall std::__basic_file<char>::showmanyc(__basic_file<char> *this)

{
  int iVar1;
  uint uVar2;
  __off64_t _Var3;
  uint local_84;
  pollfd local_80;
  stat64 sStack_78;

  local_84 = 0;
  iVar1 = fd(this);
  iVar1 = ioctl(iVar1,0x541b,&local_84);
  if ((iVar1 != 0) || ((int)local_84 < 0)) {
    local_80.fd = fd(this);
    local_80.events = 1;
    iVar1 = poll(&local_80,1,0);
    if (0 < iVar1) {
      iVar1 = fd(this);
      iVar1 = __fxstat64(3,iVar1,&sStack_78);
      if ((iVar1 == 0) && ((sStack_78.st_mode & 0xf000) == 0x8000)) {
        iVar1 = fd(this);
        _Var3 = lseek64(iVar1,0,1);
        uVar2 = (uint)sStack_78.st_size - (uint)_Var3;
        iVar1 = (sStack_78.st_size._4_4_ - (int)((ulonglong)_Var3 >> 0x20)) -
                (uint)((uint)sStack_78.st_size < (uint)_Var3);
        if ((int)(-(uint)(0x7fffffff < uVar2) - iVar1) < 0 ==
            (SBORROW4(0,iVar1) != SBORROW4(-iVar1,(uint)(0x7fffffff < uVar2)))) {
          return uVar2;
        }
        return 0x7fffffff;
      }
    }
    local_84 = 0;
  }
  return local_84;
}
