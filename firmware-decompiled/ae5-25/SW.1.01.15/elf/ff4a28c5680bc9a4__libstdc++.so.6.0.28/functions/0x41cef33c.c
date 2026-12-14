// 功能：实现 seekg：处理相关业务逻辑；调用 std::wistream::seekg、wios::clear、sentry::sentry，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：seekg
// 地址：0x41cef33c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wistream::seekg(std::fpos<__mbstate_t>) */

wistream *
std::wistream::seekg
          (wistream *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6)

{
  sentry local_44 [4];
  int local_40;
  int iStack_3c;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  wios::clear((wios *)(param_1 + *(int *)(*(int *)param_1 + -0xc)),
              *(uint *)((wios *)(param_1 + *(int *)(*(int *)param_1 + -0xc)) + 0x14) & 0xfffffffd);
  sentry::sentry(local_44,param_1,true);
  if ((local_44[0] != (sentry)0x0) &&
     ((*(uint *)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 0x14) & 5) == 0)) {
    uStack_28 = param_5;
    uStack_24 = param_6;
    local_30 = param_3;
    uStack_2c = param_4;
    (**(code **)(**(int **)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 0x7c) + 0x14))
              (&local_40,*(int **)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 0x7c),param_3,
               param_4,param_5,param_6,8);
    if (iStack_3c == -1 && local_40 == -1) {
      wios::clear((wios *)(param_1 + *(int *)(*(int *)param_1 + -0xc)),
                  *(uint *)((wios *)(param_1 + *(int *)(*(int *)param_1 + -0xc)) + 0x14) | 4);
    }
  }
  return param_1;
}
