// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000310a8、memcpy、FUN_000129c0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00031b9c
// 地址：0x31b9c
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_00031b9c(int param_1,undefined4 param_2,void *param_3,int param_4,undefined4 param_5,
                 undefined4 param_6)

{
  size_t __n;
  undefined4 uVar1;

  *(undefined4 *)(param_1 + 0x150) = param_2;
  *(undefined4 *)(param_1 + 0x154) = 0;
  *(undefined4 *)(param_1 + 0x158) = 0;
  *(undefined4 *)(param_1 + 0x15c) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(param_1 + 0x160) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(param_1 + 0x164) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(param_1 + 0x164) = 0;
  *(undefined4 *)(param_1 + 0x168) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  __n = FUN_000310a8(param_3,(int)param_3 + 0x100,param_3,(undefined4 *)(param_1 + 0x158),param_4);
  if (__n < 0x101) {
    memcpy((void *)(param_1 + 0x170),param_3,__n);
  }
  else {
    *(undefined1 *)(param_1 + 0x170) = 0;
  }
  *(short *)(param_1 + 0x270) = (short)param_4;
  *(undefined2 *)(param_1 + 0x272) = 1;
  *(undefined2 *)(param_1 + 0x276) = 0;
  *(bool *)(param_1 + 0x274) = param_4 == 0xc;
  *(undefined4 *)(param_1 + 0x278) = 0;
  *(bool *)(param_1 + 0x275) = param_4 != 0xc;
  *(undefined2 *)(param_1 + 0x27c) = 0;
  *(undefined1 *)(param_1 + 0x27e) = 0;
  *(undefined1 *)(param_1 + 0xcc) = 0;
  *(undefined2 *)(param_1 + 0x280) = 0;
  *(undefined4 *)(param_1 + 0x29c) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  uVar1 = FUN_000129c0();
  *(undefined4 *)(param_1 + 0x14c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x298) = 0;
  *(undefined1 *)(param_1 + 0x14a) = 0;
  *(undefined4 *)(param_1 + 0x2a0) = param_5;
  *(undefined4 *)(param_1 + 0x2a4) = param_6;
  *(undefined4 *)(param_1 + 0x284) = uVar1;
  return;
}
