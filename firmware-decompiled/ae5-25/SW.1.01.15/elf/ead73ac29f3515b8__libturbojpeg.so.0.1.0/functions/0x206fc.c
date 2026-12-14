// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x16c、0x1f8d1。
// 名称：FUN_000206fc
// 地址：0x206fc
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_000206fc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)
           (*(code *)**(undefined4 **)(param_1 + 4))
                     (param_1,1,0x6c,(code *)**(undefined4 **)(param_1 + 4),param_4);
  *(undefined4 **)(param_1 + 0x16c) = puVar1;
  *puVar1 = 0x1f8d1;
  puVar1[0x13] = 0;
  puVar1[0x14] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  puVar1[0x15] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puVar1[0x16] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar1[0x17] = 0;
  puVar1[0x18] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  puVar1[0x19] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puVar1[0x1a] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar1[0x10] = 0;
  return;
}
