// 功能：实现 key_setsecret：处理相关业务逻辑；调用 FUN_41e250f4，根据条件分支处理，返回处理结果。
// 名称：key_setsecret
// 地址：0x41e251a4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int key_setsecret(char *param_1)

{
  int iVar1;
  int local_c [2];

  iVar1 = FUN_41e250f4(1,0x41e217b9,param_1,0x41e217a9,local_c);
  if (iVar1 == 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = -(uint)(local_c[0] != 0);
  }
  return iVar1;
}
