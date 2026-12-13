// 功能：功能未能确认；可见对 ios::clear、sentry::sentry 的调用。
// 名称：seekg
// 地址：0x41ced488
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::istream::seekg(long long, std::_Ios_Seekdir) */

istream * std::istream::seekg(istream *param_1,undefined4 param_2,undefined4 param_3,
                             undefined4 param_4,undefined4 param_5)

{
  sentry local_2c [4];
  int local_28;
  int iStack_24;

  ios::clear((ios *)(param_1 + *(int *)(*(int *)param_1 + -0xc)),
             *(uint *)((ios *)(param_1 + *(int *)(*(int *)param_1 + -0xc)) + 0x14) & 0xfffffffd);
  sentry::sentry(local_2c,param_1,true);
  if (((local_2c[0] != (sentry)0x0) &&
      ((*(uint *)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 0x14) & 5) == 0)) &&
     ((**(code **)(**(int **)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 0x78) + 0x10))
                (&local_28,*(int **)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 0x78),param_3,
                 param_4,param_5,8), iStack_24 == -1 && local_28 == -1)) {
    ios::clear((ios *)(param_1 + *(int *)(*(int *)param_1 + -0xc)),
               *(uint *)((ios *)(param_1 + *(int *)(*(int *)param_1 + -0xc)) + 0x14) | 4);
  }
  return param_1;
}
