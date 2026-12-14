// 功能：实现 getutid：处理相关业务逻辑；调用 malloc、getutid_r，操作全局量 DAT_41e62364，根据条件分支处理，返回处理结果。
// 名称：getutid
// 地址：0x41e2a8a0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 getutid(undefined4 param_1)

{
  int iVar1;
  undefined4 local_14 [2];

  if ((DAT_41e62364 == (void *)0x0) && (DAT_41e62364 = malloc(0x180), DAT_41e62364 == (void *)0x0))
  {
    return 0;
  }
  iVar1 = getutid_r(param_1,DAT_41e62364,local_14);
  if (iVar1 < 0) {
    return 0;
  }
  return local_14[0];
}
