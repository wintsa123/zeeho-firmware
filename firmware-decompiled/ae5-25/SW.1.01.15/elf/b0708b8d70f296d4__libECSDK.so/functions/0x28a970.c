// 功能：实现 xsgetn：处理相关业务逻辑；调用 std::streambuf::xsgetn、memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：xsgetn
// 地址：0x28a970
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::streambuf::xsgetn(char*, int) */

int __thiscall std::streambuf::xsgetn(streambuf *this,char *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  code *pcVar3;
  size_t __n;
  size_t sVar4;
  int iVar5;

  if (param_2 < 1) {
    return 0;
  }
  iVar5 = 0;
  do {
    sVar4 = *(int *)(this + 0xc) - (int)*(void **)(this + 8);
    if (sVar4 != 0) {
      __n = param_2 - iVar5;
      if ((int)sVar4 <= param_2 - iVar5) {
        __n = sVar4;
      }
      iVar5 = iVar5 + __n;
      memcpy(param_1,*(void **)(this + 8),__n);
      *(size_t *)(this + 8) = *(int *)(this + 8) + __n;
      if (param_2 <= iVar5) {
        return iVar5;
      }
      param_1 = param_1 + __n;
    }
    pcVar3 = *(code **)(*(int *)this + 0x28);
    if (pcVar3 == uflow) {
      pcVar3 = *(code **)(*(int *)this + 0x24);
      if (pcVar3 == underflow) {
        return iVar5;
      }
      iVar1 = (*pcVar3)(this);
      if (iVar1 == -1) {
        return iVar5;
      }
      uVar2 = (uint)**(byte **)(this + 8);
      *(byte **)(this + 8) = *(byte **)(this + 8) + 1;
    }
    else {
      uVar2 = (*pcVar3)(this);
      if (uVar2 == 0xffffffff) {
        return iVar5;
      }
    }
    iVar5 = iVar5 + 1;
    *param_1 = (char)uVar2;
    param_1 = param_1 + 1;
    if (param_2 <= iVar5) {
      return iVar5;
    }
  } while( true );
}
