// 功能：实现 sscanf：处理相关业务逻辑；调用 FUN_41dc1cf4、FUN_41dc2a48、FUN_41da7cac，操作全局量 DAT_41e6019c，返回处理结果。
// 名称：sscanf
// 地址：0x41da6db8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int sscanf(char *__s,char *__format,...)

{
  int iVar1;
  undefined4 in_r2;
  undefined4 in_r3;
  undefined1 auStack_d0 [72];
  undefined4 local_88;
  undefined *local_38;
  undefined4 uStack_8;
  undefined4 uStack_4;

  local_88 = 0;
  uStack_8 = in_r2;
  uStack_4 = in_r3;
  FUN_41dc1cf4(auStack_d0,0x8000,0xffffffff,0,0);
  local_38 = &DAT_41e6019c;
  FUN_41dc2a48(auStack_d0,__s,0,0);
  iVar1 = FUN_41da7cac(auStack_d0,__format,&uStack_8,0);
  return iVar1;
}
