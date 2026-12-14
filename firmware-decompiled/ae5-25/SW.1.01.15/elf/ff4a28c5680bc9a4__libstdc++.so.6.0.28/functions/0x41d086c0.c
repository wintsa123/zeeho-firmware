// 功能：实现 xsgetn：处理相关业务逻辑；调用 std::streambuf::xsgetn、memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：xsgetn
// 地址：0x41d086c0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::streambuf::xsgetn(char*, int) */

int __thiscall std::streambuf::xsgetn(streambuf *this,char *param_1,int param_2)

{
  char cVar1;
  void *pvVar2;
  int iVar3;
  code *pcVar4;
  size_t sVar5;
  int iVar6;
  size_t __n;
  char *pcVar7;

  if (param_2 < 1) {
    return 0;
  }
  iVar6 = 0;
  do {
    sVar5 = *(int *)(this + 0xc) - (int)*(void **)(this + 8);
    if (sVar5 == 0) {
      pcVar7 = param_1;
    }
    else {
      __n = param_2 - iVar6;
      if ((int)sVar5 <= param_2 - iVar6) {
        __n = sVar5;
      }
      iVar6 = iVar6 + __n;
      pvVar2 = memcpy(param_1,*(void **)(this + 8),__n);
      *(size_t *)(this + 8) = *(int *)(this + 8) + __n;
      if (param_2 <= iVar6) {
        return iVar6;
      }
      pcVar7 = (char *)(__n + (int)pvVar2);
    }
    pcVar4 = *(code **)(*(int *)this + 0x28);
    if (pcVar4 == uflow) {
      pcVar4 = *(code **)(*(int *)this + 0x24);
      if (pcVar4 == underflow) {
        return iVar6;
      }
      iVar3 = (*pcVar4)(this);
      if (iVar3 == -1) {
        return iVar6;
      }
      cVar1 = **(char **)(this + 8);
      *(char **)(this + 8) = *(char **)(this + 8) + 1;
    }
    else {
      iVar3 = (*pcVar4)(this);
      if (iVar3 == -1) {
        return iVar6;
      }
      cVar1 = (char)iVar3;
    }
    iVar6 = iVar6 + 1;
    param_1 = pcVar7 + 1;
    *pcVar7 = cVar1;
    if (param_2 <= iVar6) {
      return iVar6;
    }
  } while( true );
}
