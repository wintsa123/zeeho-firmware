// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、sqlite3_strnicmp、sqlite3_declare_vtab、x、sqlite3_malloc，使用字符串 "CREATE TABLE x(term, col, documents, occurren…"，并访问全局量 DAT_0007e8e0，根据条件分支处理。
// 名称：FUN_000716d8
// 地址：0x716d8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_000716d8(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 *param_5,
                undefined4 param_6)

{
  size_t __n;
  size_t __n_00;
  int iVar1;
  void *__s;
  void *__dest;
  void *__dest_00;
  char *__s_00;
  char *__s_01;
  size_t __n_01;

  if (param_3 - 4U < 2) {
    __s_00 = *(char **)(param_4 + 4);
    __n = strlen(__s_00);
    if (param_3 == 5) {
      if ((__n != 4) || (iVar1 = sqlite3_strnicmp(&DAT_0007e8e0,__s_00,4), iVar1 != 0))
      goto LAB_00071780;
      __s_00 = *(char **)(param_4 + 0xc);
      __n = strlen(__s_00);
      __s_01 = *(char **)(param_4 + 0x10);
    }
    else {
      __s_01 = *(char **)(param_4 + 0xc);
    }
    __n_00 = strlen(__s_01);
    iVar1 = sqlite3_declare_vtab
                      (param_1,
                       "CREATE TABLE x(term, col, documents, occurrences, languageid HIDDEN)");
    if (iVar1 == 0) {
      __n_01 = __n_00 + 0x12a + __n;
      __s = (void *)sqlite3_malloc(__n_01);
      if (__s != (void *)0x0) {
        memset(__s,0,__n_01);
        __dest = (void *)((int)__s + 0x128);
        *(undefined4 *)((int)__s + 0x1c) = param_1;
        __dest_00 = (void *)((int)__dest + __n + 1);
        *(undefined4 *)((int)__s + 0x108) = 1;
        *(void **)((int)__s + 0x20) = __dest;
        *(void **)((int)__s + 0x24) = __dest_00;
        *(int *)((int)__s + 0xc) = (int)__s + 0x10;
        memcpy(__dest,__s_00,__n);
        memcpy(__dest_00,__s_01,__n_00);
        FUN_00019b68(*(undefined4 *)(*(int *)((int)__s + 0xc) + 0x14));
        *param_5 = __s;
        return 0;
      }
      iVar1 = 7;
    }
  }
  else {
LAB_00071780:
    iVar1 = 1;
    FUN_0003e7ac(param_6,"invalid arguments to fts4aux constructor");
  }
  return iVar1;
}
