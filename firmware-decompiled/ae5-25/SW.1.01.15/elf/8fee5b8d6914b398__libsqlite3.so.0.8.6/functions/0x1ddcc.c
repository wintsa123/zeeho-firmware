// 功能：实现 sqlite3_strnicmp：处理相关业务逻辑；操作全局量 LAB_0001de0e、DAT_000842d0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：sqlite3_strnicmp
// 地址：0x1ddcc
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int sqlite3_strnicmp(byte *param_1,byte *param_2,int param_3)

{
  int iVar1;
  bool bVar2;

  if (param_1 == (byte *)0x0) {
    return -(uint)(param_2 != (byte *)0x0);
  }
  if (param_2 == (byte *)0x0) {
    return 1;
  }
  iVar1 = param_3 + -1;
  if (param_3 < 1) {
LAB_0001de0e:
    if (-1 < iVar1) {
      return (uint)(byte)(&DAT_000842d0)[*param_1] - (uint)(byte)(&DAT_000842d0)[*param_2];
    }
  }
  else {
    do {
      if ((*param_1 == 0) || ((&DAT_000842d0)[*param_1] != (&DAT_000842d0)[*param_2]))
      goto LAB_0001de0e;
      bVar2 = iVar1 != 0;
      iVar1 = iVar1 + -1;
      param_1 = param_1 + 1;
      param_2 = param_2 + 1;
    } while (bVar2);
  }
  return 0;
}
