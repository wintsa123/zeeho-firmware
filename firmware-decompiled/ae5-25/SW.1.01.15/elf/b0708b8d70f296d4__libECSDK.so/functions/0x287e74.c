// 功能：string：查找 last_not_of。
// 名称：find_last_not_of
// 地址：0x287e74
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::string::find_last_not_of(char const*, unsigned int) const */

byte * __thiscall std::string::find_last_not_of(string *this,char *param_1,uint param_2)

{
  void *pvVar1;
  size_t __n;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;

  __n = strlen(param_1);
  pbVar5 = *(byte **)this;
  if (*(int *)(pbVar5 + -0xc) != 0) {
    uVar2 = *(int *)(pbVar5 + -0xc) - 1;
    if (param_2 <= uVar2) {
      uVar2 = param_2;
    }
    pbVar3 = pbVar5 + uVar2 + 1;
    do {
      pbVar4 = pbVar3 + ~(uint)pbVar5;
      if (__n == 0) {
        return pbVar4;
      }
      pbVar3 = pbVar3 + -1;
      pvVar1 = memchr(param_1,(uint)*pbVar3,__n);
      if (pvVar1 == (void *)0x0) {
        return pbVar4;
      }
    } while (pbVar3 != pbVar5);
  }
  return (byte *)0xffffffff;
}
