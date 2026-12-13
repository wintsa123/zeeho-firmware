// 功能：string：查找指定内容。
// 名称：find
// 地址：0x287ba4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::string::find(char const*, unsigned int) const */

uint __thiscall std::string::find(string *this,char *param_1,uint param_2)

{
  byte bVar1;
  void *pvVar2;
  int iVar3;
  uint uVar4;
  size_t __n;
  size_t __n_00;
  uint uVar5;
  int iVar6;

  __n = strlen(param_1);
  iVar6 = *(int *)this;
  uVar5 = *(uint *)(iVar6 + -0xc);
  uVar4 = param_2;
  if (uVar5 < param_2) {
    uVar4 = 0xffffffff;
  }
  if (__n != 0) {
    if (param_2 < uVar5) {
      pvVar2 = (void *)(iVar6 + param_2);
      bVar1 = *param_1;
      if (__n <= uVar5 - param_2) {
        __n_00 = (1 - __n) + (uVar5 - param_2);
        if (__n_00 != 0) {
          while (pvVar2 = memchr(pvVar2,(uint)bVar1,__n_00), pvVar2 != (void *)0x0) {
            iVar3 = memcmp(pvVar2,param_1,__n);
            if (iVar3 == 0) {
              return (int)pvVar2 - iVar6;
            }
            pvVar2 = (void *)((int)pvVar2 + 1);
            uVar4 = (uVar5 + iVar6) - (int)pvVar2;
            if ((uVar4 < __n) || (__n_00 = (1 - __n) + uVar4, __n_00 == 0)) break;
          }
        }
      }
    }
    uVar4 = 0xffffffff;
  }
  return uVar4;
}
