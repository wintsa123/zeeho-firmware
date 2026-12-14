// 功能：实现 __cxa_begin_cleanup：清理、释放相关资源或注销对象；调用 __cxa_get_globals、std::terminate，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：__cxa_begin_cleanup
// 地址：0x41c9b7fc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

undefined4 __cxa_begin_cleanup(char *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __cxa_get_globals();
  if (((((*param_1 == 'G') && (param_1[1] == 'N')) && (param_1[2] == 'U')) &&
      ((param_1[3] == 'C' && (param_1[4] == 'C')))) &&
     ((param_1[5] == '+' && ((param_1[6] == '+' && ((byte)param_1[7] < 2)))))) {
    iVar2 = *(int *)(param_1 + -4);
    *(int *)(param_1 + -4) = iVar2 + 1;
    if (iVar2 + 1 == 1) {
      *(undefined4 *)(param_1 + -8) = *(undefined4 *)(iVar1 + 8);
      *(char **)(iVar1 + 8) = param_1 + -0x20;
      return 1;
    }
  }
  else {
    if (*(int *)(iVar1 + 8) != 0) {
                    /* WARNING: Subroutine does not return */
      std::terminate();
    }
    *(char **)(iVar1 + 8) = param_1 + -0x20;
  }
  return 1;
}
