// 功能：string：查找指定内容。
// 名称：find
// 地址：0x23c2b8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::string::find(char const*, unsigned int, unsigned int) const */

uint __thiscall std::__cxx11::string::find(string *this,char *param_1,uint param_2,uint param_3)

{
  byte bVar1;
  void *pvVar2;
  int iVar3;
  size_t __n;
  uint uVar4;
  uint uVar5;
  int iVar6;

  uVar5 = *(uint *)(this + 4);
  if (param_3 == 0) {
    if (uVar5 < param_2) {
      param_2 = 0xffffffff;
    }
    return param_2;
  }
  if (param_2 < uVar5) {
    iVar6 = *(int *)this;
    bVar1 = *param_1;
    pvVar2 = (void *)(iVar6 + param_2);
    if (param_3 <= uVar5 - param_2) {
      __n = (1 - param_3) + (uVar5 - param_2);
      if (__n != 0) {
        while (pvVar2 = memchr(pvVar2,(uint)bVar1,__n), pvVar2 != (void *)0x0) {
          iVar3 = memcmp(pvVar2,param_1,param_3);
          if (iVar3 == 0) {
            return (int)pvVar2 - iVar6;
          }
          pvVar2 = (void *)((int)pvVar2 + 1);
          uVar4 = (uVar5 + iVar6) - (int)pvVar2;
          if (uVar4 < param_3) {
            return 0xffffffff;
          }
          __n = (1 - param_3) + uVar4;
          if (__n == 0) {
            return 0xffffffff;
          }
        }
      }
    }
  }
  return 0xffffffff;
}
