// 功能：实现 __concat_size_t：检查条件或比较数据并返回判断结果；调用 __gnu_cxx::__concat_size_t、memcpy，使用字符串 "0123456789"，根据条件分支处理，包含循环遍历。
// 名称：__concat_size_t
// 地址：0x41cbad3c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__concat_size_t(char*, unsigned int, unsigned int) */

size_t __gnu_cxx::__concat_size_t(char *param_1,uint param_2,uint param_3)

{
  bool bVar1;
  char *pcVar2;
  size_t __n;
  char local_2d [9];
  uint local_24;

  pcVar2 = local_2d + 1;
  do {
    pcVar2 = pcVar2 + -1;
    *pcVar2 = "0123456789"[param_3 % 10];
    bVar1 = 9 < param_3;
    param_3 = param_3 / 10;
  } while (bVar1);
  __n = (int)(local_2d + 1) - (int)pcVar2;
  if (param_2 < __n) {
    __n = 0xffffffff;
  }
  else {
    local_24 = param_2;
    memcpy(param_1,local_2d + (1 - __n),__n);
  }
  return __n;
}
