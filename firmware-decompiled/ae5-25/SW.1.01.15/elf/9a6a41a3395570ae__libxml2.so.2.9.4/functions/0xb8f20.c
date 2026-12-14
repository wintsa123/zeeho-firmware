// 功能：实现 xmlDefaultSAXHandlerInit：初始化、分配或创建对象并建立所需关联；调用 __xmlDefaultSAXHandler，根据条件分支处理。
// 名称：xmlDefaultSAXHandlerInit
// 地址：0xb8f20
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlDefaultSAXHandlerInit(void)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)__xmlDefaultSAXHandler();
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[0xe] = 0xb73c1;
    puVar1[0xf] = 0xb6b31;
    *puVar1 = 0xb84c5;
    puVar1[0x1a] = 0xb8529;
    puVar1[1] = 0xb68ed;
    puVar1[2] = 0xb6901;
    puVar1[3] = 0xb6911;
    puVar1[4] = 0xb6a5d;
    puVar1[5] = 0xb8c31;
    puVar1[0x18] = 0xb6aa1;
    puVar1[6] = 0xb8b41;
    puVar1[8] = 0xb8951;
    puVar1[9] = 0xb88dd;
    puVar1[7] = 0xb884d;
    puVar1[10] = 0xb8a71;
    puVar1[0xb] = 0xb6921;
    puVar1[0xc] = 0xb6cdd;
    puVar1[0xd] = 0xb6aad;
    puVar1[0x10] = 0xb6bfd;
    puVar1[0x11] = 0xb8325;
    puVar1[0x12] = 0xb8325;
    puVar1[0x19] = 0xb8789;
    puVar1[0x13] = 0xb8691;
    puVar1[0x14] = 0xb870d;
    puVar1[0x15] = 0x333b5;
    puVar1[0x16] = 0x33265;
    puVar1[0x17] = 0x33265;
    puVar1[0x1b] = 1;
  }
  return;
}
