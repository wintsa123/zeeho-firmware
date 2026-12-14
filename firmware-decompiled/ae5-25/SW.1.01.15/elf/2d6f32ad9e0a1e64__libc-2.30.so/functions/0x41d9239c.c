// 功能：实现 duplocale：处理相关业务逻辑；调用 strlen、malloc、stpcpy，操作全局量 DAT_41e612d4、DAT_41e620d0，根据条件分支处理，包含循环遍历。
// 名称：duplocale
// 地址：0x41d9239c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

__locale_t duplocale(__locale_t __dataset)

{
  size_t sVar1;
  __locale_t p_Var2;
  __locale_data *p_Var3;
  char *pcVar4;
  __locale_t __dest;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  __locale_t p_Var10;
  __locale_t p_Var11;

  if (__dataset == (__locale_t)&DAT_41e612d4) {
    return (__locale_t)&DAT_41e612d4;
  }
  if (__dataset == (__locale_t)0xffffffff) {
    __dataset = (__locale_t)&DAT_41e620d0;
  }
  iVar8 = 1;
  iVar9 = 0;
  do {
    if (iVar8 != 7) {
      if (__dataset->__names[iVar8 + -1] != "C") {
        sVar1 = strlen(__dataset->__names[iVar8 + -1]);
        iVar9 = iVar9 + 1 + sVar1;
      }
      if (iVar8 == 0xd) {
        p_Var2 = malloc(iVar9 + 0x74);
        if (p_Var2 == (__locale_t)0x0) {
          return (__locale_t)0x0;
        }
        __dest = p_Var2 + 1;
        if (DAT_41e6467c != 0) {
          (*(code *)(DAT_41e6464c ^ __pointer_chk_guard))(&DAT_41e62390);
        }
        iVar8 = DAT_41e6467c;
        iVar9 = 1;
        p_Var10 = __dataset;
        p_Var11 = p_Var2;
        do {
          if (iVar9 != 7) {
            p_Var3 = p_Var10->__locales[0];
            uVar6 = *(uint *)(p_Var3 + 0x18);
            p_Var11->__locales[0] = p_Var3;
            if (uVar6 < 0xfffffffe) {
              *(uint *)(p_Var3 + 0x18) = uVar6 + 1;
            }
            pcVar4 = p_Var10->__names[0];
            if (pcVar4 == "C") {
              p_Var11->__names[0] = "C";
            }
            else {
              p_Var11->__names[0] = (char *)__dest;
              pcVar4 = stpcpy((char *)__dest,pcVar4);
              __dest = (__locale_t)(pcVar4 + 1);
            }
            if (iVar9 == 0xd) {
              piVar5 = __dataset->__ctype_tolower;
              piVar7 = __dataset->__ctype_toupper;
              p_Var2->__ctype_b = __dataset->__ctype_b;
              p_Var2->__ctype_tolower = piVar5;
              p_Var2->__ctype_toupper = piVar7;
              if (iVar8 == 0) {
                return p_Var2;
              }
              (*(code *)(DAT_41e64650 ^ __pointer_chk_guard))(&DAT_41e62390);
              return p_Var2;
            }
          }
          iVar9 = iVar9 + 1;
          p_Var11 = (__locale_t)(p_Var11->__locales + 1);
          p_Var10 = (__locale_t)(p_Var10->__locales + 1);
        } while( true );
      }
    }
    iVar8 = iVar8 + 1;
  } while( true );
}
