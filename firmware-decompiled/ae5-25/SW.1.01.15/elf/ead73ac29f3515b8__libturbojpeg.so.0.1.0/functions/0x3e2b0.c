// 功能：调用 memset 按字节填充内存。
// 名称：FUN_0003e2b0
// 地址：0x3e2b0
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_0003e2b0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)
           (*(code *)**(undefined4 **)(param_1 + 4))
                     (param_1,1,0xd0,(code *)**(undefined4 **)(param_1 + 4),param_4);
  *(undefined4 **)(param_1 + 0x16c) = puVar1;
  *puVar1 = &LAB_0003cc08_1;
  puVar1[2] = 0x3d53d;
  memset(puVar1 + 0x13,0,0x80);
  *(undefined1 *)(puVar1 + 0x33) = 0x71;
  return;
}
