// 功能：实现 __concat_size_t：检查条件或比较数据并返回判断结果；调用 __gnu_cxx::__concat_size_t、memcpy，使用字符串 "0123456789"，根据条件分支处理，包含循环遍历。
// 名称：__concat_size_t
// 地址：0x29ace0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__concat_size_t(char*, unsigned int, unsigned int) */

char * __thiscall
__gnu_cxx::__concat_size_t(__gnu_cxx *this,char *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  char *pcVar2;
  char local_2d [13];
  uint uStack_20;

  pcVar2 = local_2d + 1;
  do {
    uVar1 = param_2 / 10;
    pcVar2 = pcVar2 + -1;
    *pcVar2 = "0123456789"[param_2 % 10];
    param_2 = uVar1;
  } while (uVar1 != 0);
  pcVar2 = local_2d + 1 + -(int)pcVar2;
  if (param_1 < pcVar2) {
    pcVar2 = (char *)0xffffffff;
  }
  else {
    uStack_20 = param_3;
    memcpy(this,local_2d + (1 - (int)pcVar2),(size_t)pcVar2);
  }
  return pcVar2;
}
