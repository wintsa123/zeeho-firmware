// 功能：实现 xsputn_2：处理相关业务逻辑；调用 fd、writev、__errno_location、FUN_0029a9d0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：xsputn_2
// 地址：0x29ab58
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__basic_file<char>::xsputn_2(char const*, int, char const*, int) */

int __thiscall
std::__basic_file<char>::xsputn_2
          (__basic_file<char> *this,char *param_1,int param_2,char *param_3,int param_4)

{
  int iVar1;
  ssize_t sVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  iovec local_38;
  char *local_30;
  int iStack_2c;

  iVar6 = param_2 + param_4;
  iVar1 = fd(this);
  iStack_2c = param_4;
  iVar5 = iVar6;
  local_30 = param_3;
  while( true ) {
    while (local_38.iov_base = param_1, local_38.iov_len = param_2,
          sVar2 = writev(iVar1,&local_38,2), sVar2 == -1) {
      piVar3 = __errno_location();
      if (*piVar3 != 4) {
        return iVar6 - iVar5;
      }
    }
    iVar5 = iVar5 - sVar2;
    param_1 = param_1 + sVar2;
    if (iVar5 == 0) break;
    iVar4 = sVar2 - param_2;
    param_2 = param_2 - sVar2;
    if (-1 < iVar4) {
      iVar1 = FUN_0029a9d0(iVar1,param_3 + iVar4,param_4 - iVar4);
      return iVar6 - (iVar5 - iVar1);
    }
  }
  return iVar6;
}
