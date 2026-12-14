// 功能：把匹配到的 token 文本带长度限制复制到目标缓冲区
// 名称：match_strlcpy
// 地址：0xc0536984
// 组件：Linux
// 反编译器：Ghidra 12.2

uint match_strlcpy(void *param_1,undefined4 *param_2,uint param_3)

{
  size_t __n;
  uint uVar1;

  uVar1 = param_2[1] - (int)*param_2;
  if (param_3 != 0) {
    if (uVar1 < param_3) {
      __n = uVar1;
    }
    else {
      __n = param_3 - 1;
    }
    mmiocpy(param_1,(void *)*param_2,__n);
    *(undefined1 *)((int)param_1 + __n) = 0;
  }
  return uVar1;
}
