// 功能：实现 getutline：处理相关业务逻辑；调用 malloc、getutline_r，操作全局量 DAT_41e62368，根据条件分支处理，返回处理结果。
// 名称：getutline
// 地址：0x41e2a8dc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 getutline(undefined4 param_1)

{
  int iVar1;
  undefined4 local_14 [2];

  if ((DAT_41e62368 == (void *)0x0) && (DAT_41e62368 = malloc(0x180), DAT_41e62368 == (void *)0x0))
  {
    return 0;
  }
  iVar1 = getutline_r(param_1,DAT_41e62368,local_14);
  if (iVar1 < 0) {
    return 0;
  }
  return local_14[0];
}
