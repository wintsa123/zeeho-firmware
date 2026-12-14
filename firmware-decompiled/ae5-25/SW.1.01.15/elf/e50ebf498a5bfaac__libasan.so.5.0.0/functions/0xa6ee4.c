// 功能：实现 prctl：处理相关业务逻辑；调用 FUN_000d9ddc、FUN_000e2d38、FUN_000a6ec4，操作全局量 DAT_0015ea00、DAT_0015e9ec，根据条件分支处理，返回处理结果。
// 名称：prctl
// 地址：0xa6ee4
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int prctl(int __option,...)

{
  int iVar1;
  undefined4 in_r1;
  undefined4 in_r2;
  undefined4 in_r3;
  undefined4 in_stack_00000000;
  undefined1 auStack_30 [15];
  undefined1 local_21;

  if (DAT_0015ea00 == '\0') {
    if (DAT_0015e9ec == 0) {
      FUN_000d9ddc();
    }
    iVar1 = (*DAT_0015b4c4)(__option,in_r1,in_r2,in_r3,in_stack_00000000);
    if (__option == 0xf) {
      FUN_000e2d38(auStack_30,in_r1,0xf);
      local_21 = 0;
      FUN_000a6ec4(auStack_30);
      return iVar1;
    }
  }
  else {
    iVar1 = (*DAT_0015b4c4)();
  }
  return iVar1;
}
