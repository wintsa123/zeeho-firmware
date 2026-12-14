// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset，根据条件分支处理，读写参数对象字段。
// 名称：FUN_002b662c
// 地址：0x2b662c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_002b662c(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  if (*(int *)(param_1 + 0x24) != 0) {
    memset((void *)(param_1 + 0x8c),0,0xa10);
    memset((void *)(param_1 + 0xa9c),0,0xa10);
    uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *(undefined4 *)(param_1 + 0x4c) = 0;
    *(undefined4 *)(param_1 + 0x50) = uVar1;
    *(undefined4 *)(param_1 + 0x54) = uVar2;
    *(undefined4 *)(param_1 + 0x58) = uVar3;
    *(undefined4 *)(param_1 + 0x5c) = 0;
    *(undefined4 *)(param_1 + 0x60) = uVar1;
    *(undefined4 *)(param_1 + 100) = uVar2;
    *(undefined4 *)(param_1 + 0x68) = uVar3;
    *(undefined4 *)(param_1 + 0x6c) = 0;
    *(undefined4 *)(param_1 + 0x70) = uVar1;
    *(undefined4 *)(param_1 + 0x74) = uVar2;
    *(undefined4 *)(param_1 + 0x78) = uVar3;
    *(undefined4 *)(param_1 + 0x7c) = 0;
    *(undefined4 *)(param_1 + 0x80) = uVar1;
    *(undefined4 *)(param_1 + 0x84) = uVar2;
    *(undefined4 *)(param_1 + 0x88) = uVar3;
    *(undefined4 *)(param_1 + 0x2c) = 0;
    *(undefined4 *)(param_1 + 0x30) = uVar1;
    *(undefined4 *)(param_1 + 0x34) = uVar2;
    *(undefined4 *)(param_1 + 0x38) = uVar3;
    *(undefined4 *)(param_1 + 0x3c) = 0;
    *(undefined4 *)(param_1 + 0x40) = uVar1;
    *(undefined4 *)(param_1 + 0x44) = uVar2;
    *(undefined4 *)(param_1 + 0x48) = uVar3;
    *(undefined4 *)(param_1 + 0x14ac) = 0;
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined4 *)(param_1 + 0x28) = 0;
    *(undefined4 *)(param_1 + 0x14b0) = 0;
  }
  if (*(int *)(param_1 + 0x14b4) != 0) {
    memset((void *)(param_1 + 0x151c),0,0xa10);
    memset((void *)(param_1 + 0x1f2c),0,0xa10);
    uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *(undefined4 *)(param_1 + 0x14dc) = 0;
    *(undefined4 *)(param_1 + 0x14e0) = uVar1;
    *(undefined4 *)(param_1 + 0x14e4) = uVar2;
    *(undefined4 *)(param_1 + 0x14e8) = uVar3;
    *(undefined4 *)(param_1 + 0x14ec) = 0;
    *(undefined4 *)(param_1 + 0x14f0) = uVar1;
    *(undefined4 *)(param_1 + 0x14f4) = uVar2;
    *(undefined4 *)(param_1 + 0x14f8) = uVar3;
    *(undefined4 *)(param_1 + 0x14fc) = 0;
    *(undefined4 *)(param_1 + 0x1500) = uVar1;
    *(undefined4 *)(param_1 + 0x1504) = uVar2;
    *(undefined4 *)(param_1 + 0x1508) = uVar3;
    *(undefined4 *)(param_1 + 0x150c) = 0;
    *(undefined4 *)(param_1 + 0x1510) = uVar1;
    *(undefined4 *)(param_1 + 0x1514) = uVar2;
    *(undefined4 *)(param_1 + 0x1518) = uVar3;
    *(undefined4 *)(param_1 + 0x14bc) = 0;
    *(undefined4 *)(param_1 + 0x14c0) = uVar1;
    *(undefined4 *)(param_1 + 0x14c4) = uVar2;
    *(undefined4 *)(param_1 + 0x14c8) = uVar3;
    *(undefined4 *)(param_1 + 0x14cc) = 0;
    *(undefined4 *)(param_1 + 0x14d0) = uVar1;
    *(undefined4 *)(param_1 + 0x14d4) = uVar2;
    *(undefined4 *)(param_1 + 0x14d8) = uVar3;
    *(undefined4 *)(param_1 + 0x293c) = 0;
    *(undefined4 *)(param_1 + 0x14b8) = 0;
    *(undefined4 *)(param_1 + 0x2940) = 0;
    *(undefined4 *)(param_1 + 0x14b4) = 0;
  }
  *(undefined8 *)(param_1 + 0x2944) = 0;
  return;
}
