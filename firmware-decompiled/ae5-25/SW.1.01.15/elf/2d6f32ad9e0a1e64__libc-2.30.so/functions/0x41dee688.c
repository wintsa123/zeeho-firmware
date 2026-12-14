// 功能：内部函数：作为内部辅助例程执行数据处理；调用 iswalnum，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41dee688
// 地址：0x41dee688
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41dee688(int param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  int iVar2;
  wint_t *pwVar3;
  uint __wc;

  if (-1 < param_2) {
    if (*(int *)(param_1 + 0x30) == param_2) {
      if ((param_3 & 2) == 0) {
        uVar1 = 10;
      }
      else {
        uVar1 = 8;
      }
      return uVar1;
    }
    if (*(int *)(param_1 + 0x50) < 2) {
      __wc = (uint)*(byte *)(*(int *)(param_1 + 4) + param_2);
      if ((*(uint *)(*(int *)(param_1 + 0x44) + ((int)__wc >> 5) * 4) >> (__wc & 0x1f) & 1) != 0) {
        return 1;
      }
joined_r0x41dee6dc:
      if (__wc != 10) {
        return 0;
      }
      if (*(char *)(param_1 + 0x4d) == '\0') {
        uVar1 = 0;
      }
      else {
        uVar1 = 2;
      }
      return uVar1;
    }
    pwVar3 = (wint_t *)(*(int *)(param_1 + 8) + param_2 * 4);
    do {
      __wc = *pwVar3;
      param_2 = param_2 + -1;
      if (__wc != 0xffffffff) {
        if ((*(char *)(param_1 + 0x4e) != '\0') &&
           (iVar2 = iswalnum(__wc), iVar2 != 0 || __wc == 0x5f)) {
          return 1;
        }
        goto joined_r0x41dee6dc;
      }
      pwVar3 = pwVar3 + -1;
    } while (param_2 != -1);
  }
  return *(undefined4 *)(param_1 + 0x3c);
}
