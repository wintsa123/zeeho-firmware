// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0002a0f8，根据条件分支处理。
// 名称：FUN_000139e8
// 地址：0x139e8
// 组件：libCJsonObject.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_000139e8(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;

  puVar4 = (undefined4 *)(*DAT_0002a0f8)(0x30);
  if (puVar4 != (undefined4 *)0x0) {
    uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *puVar4 = 0;
    puVar4[1] = uVar1;
    puVar4[2] = uVar2;
    puVar4[3] = uVar3;
    puVar4[4] = 0;
    puVar4[5] = uVar1;
    puVar4[6] = uVar2;
    puVar4[7] = uVar3;
    puVar4[8] = 0;
    puVar4[9] = uVar1;
    puVar4[10] = uVar2;
    puVar4[0xb] = uVar3;
  }
  return;
}
