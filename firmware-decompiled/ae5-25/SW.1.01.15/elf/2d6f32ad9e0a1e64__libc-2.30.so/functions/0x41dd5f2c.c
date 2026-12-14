// 功能：实现 wcswidth：处理相关业务逻辑；调用 coprocessor_movefromRt，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：wcswidth
// 地址：0x41dd5f2c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int wcswidth(wchar_t *__s,size_t __n)

{
  int iVar1;
  wchar_t wVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  wchar_t *pwVar7;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (__n == 0) {
    return 0;
  }
  iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  pwVar7 = __s + -1;
  iVar1 = 0;
  while( true ) {
    __n = __n - 1;
    pwVar7 = pwVar7 + 1;
    wVar2 = *pwVar7;
    if (wVar2 == L'\0') {
      return iVar1;
    }
    puVar6 = *(uint **)(**(int **)(iVar3 + *(int *)(_FUN_41dd5f98 + 0x41dd5f3a)) + 0x54);
    uVar5 = (uint)wVar2 >> (*puVar6 & 0xff);
    if ((((puVar6[1] <= uVar5) || (puVar6[uVar5 + 5] == 0)) ||
        (iVar4 = *(int *)((int)puVar6 +
                         puVar6[uVar5 + 5] + ((uint)wVar2 >> (puVar6[2] & 0xff) & puVar6[3]) * 4),
        iVar4 == 0)) ||
       (uVar5 = (uint)*(byte *)((int)puVar6 + (wVar2 & puVar6[4]) + iVar4), iVar1 = iVar1 + uVar5,
       uVar5 == 0xff)) break;
    if (__n == 0) {
      return iVar1;
    }
  }
  return -1;
}
