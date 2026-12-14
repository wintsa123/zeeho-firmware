// 功能：实现 tellg：处理相关业务逻辑；调用 std::wistream::tellg、sentry::sentry，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：tellg
// 地址：0x41cef288
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wistream::tellg() */

void std::wistream::tellg(void)

{
  undefined8 *in_r0;
  wistream *in_r1;
  sentry local_2c [4];
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  *(undefined4 *)(in_r0 + 1) = 0;
  *(undefined4 *)((int)in_r0 + 0xc) = 0;
  *in_r0 = 0xff;
  sentry::sentry(local_2c,in_r1,true);
  if ((local_2c[0] != (sentry)0x0) &&
     ((*(uint *)(in_r1 + *(int *)(*(int *)in_r1 + -0xc) + 0x14) & 5) == 0)) {
    (**(code **)(**(int **)(in_r1 + *(int *)(*(int *)in_r1 + -0xc) + 0x7c) + 0x10))
              (&local_28,*(int **)(in_r1 + *(int *)(*(int *)in_r1 + -0xc) + 0x7c),0,0,1,8);
    *(undefined4 *)in_r0 = local_28;
    *(undefined4 *)((int)in_r0 + 4) = uStack_24;
    *(undefined4 *)(in_r0 + 1) = uStack_20;
    *(undefined4 *)((int)in_r0 + 0xc) = uStack_1c;
  }
  return;
}
