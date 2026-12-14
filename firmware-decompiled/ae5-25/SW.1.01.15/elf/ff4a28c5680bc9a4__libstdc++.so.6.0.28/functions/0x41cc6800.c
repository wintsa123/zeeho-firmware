// 功能：实现 overflow：处理相关业务逻辑；调用 block、std::stringbuf::overflow、std::string::string、std::string::reserve、std::string::assign，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：overflow
// 地址：0x41cc6800
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41cc6948) */
/* std::stringbuf::overflow(int) */

int __thiscall std::stringbuf::overflow(stringbuf *this,int param_1)

{
  bool bVar1;
  uint uVar2;
  char *pcVar3;
  int *piVar4;
  int iVar5;
  allocator aaStack_30 [4];
  int local_2c [2];

  if (-1 < *(int *)(this + 0x20) << 0x1b) {
    return -1;
  }
  if (param_1 == -1) {
    param_1 = 0;
  }
  else {
    if (*(undefined1 **)(this + 0x14) < *(undefined1 **)(this + 0x18)) {
      **(undefined1 **)(this + 0x14) = (char)param_1;
    }
    else {
      iVar5 = *(int *)(*(int *)(this + 0x24) + -8);
      if (iVar5 == 0x3ffffffc) {
        return -1;
      }
      std::string::string((string *)local_2c,aaStack_30);
      uVar2 = iVar5 << 1;
      if (0x3ffffffb < uVar2) {
        uVar2 = 0x3ffffffc;
      }
      if (uVar2 < 0x200) {
        uVar2 = 0x200;
      }
      std::string::reserve((string *)local_2c,uVar2);
      pcVar3 = *(char **)(this + 0x10);
      if (pcVar3 != (char *)0x0) {
        std::string::assign((string *)local_2c,pcVar3,*(int *)(this + 0x18) - (int)pcVar3);
      }
      iVar5 = *(int *)(local_2c[0] + -0xc);
      uVar2 = iVar5 + 1;
      if ((*(uint *)(local_2c[0] + -8) < uVar2) ||
         (DataMemoryBarrier(0x1b), 0 < *(int *)(local_2c[0] + -4))) {
        std::string::reserve((string *)local_2c,uVar2);
      }
      *(char *)(local_2c[0] + *(int *)(local_2c[0] + -0xc)) = (char)param_1;
      if ((undefined1 *)(local_2c[0] + -0xc) != std::string::_Rep::_S_empty_rep_storage) {
        *(uint *)(local_2c[0] + -0xc) = uVar2;
        *(undefined4 *)(local_2c[0] + -4) = 0;
        ((undefined1 *)(local_2c[0] + -0xc))[iVar5 + 0xd] = 0;
      }
      std::string::swap((string *)(this + 0x24),(string *)local_2c);
      _M_sync(this,*(char **)(this + 0x24),*(int *)(this + 8) - *(int *)(this + 4),
              *(int *)(this + 0x14) - *(int *)(this + 0x10));
      if ((allocator *)(local_2c[0] + -0xc) != (allocator *)std::string::_Rep::_S_empty_rep_storage)
      {
        piVar4 = (int *)(local_2c[0] + -4);
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar4);
          iVar5 = *piVar4;
          bVar1 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar1);
        *piVar4 = iVar5 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar5 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
        }
      }
    }
    *(int *)(this + 0x14) = *(int *)(this + 0x14) + 1;
  }
  return param_1;
}
