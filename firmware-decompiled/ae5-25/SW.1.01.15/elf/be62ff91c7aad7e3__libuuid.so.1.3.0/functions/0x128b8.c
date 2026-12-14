// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_000120d0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000128b8
// 地址：0x128b8
// 组件：libuuid.so.1.3.0
// 反编译器：Ghidra 12.2

void FUN_000128b8(undefined4 *param_1,undefined4 *param_2)

{
  void *__s;
  uint uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  puVar3 = param_2 + 6;
  uVar1 = (param_2[4] & 0x1ff) >> 3;
  __s = (void *)((int)puVar3 + uVar1 + 1);
  *(undefined1 *)((int)puVar3 + uVar1) = 0x80;
  if (0x3f - uVar1 < 8) {
    memset(__s,0,0x3f - uVar1);
    FUN_000120d0(param_2,puVar3);
    uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar5 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *puVar3 = 0;
    param_2[7] = uVar2;
    param_2[8] = uVar4;
    param_2[9] = uVar5;
    param_2[10] = 0;
    param_2[0xb] = uVar2;
    param_2[0xc] = uVar4;
    param_2[0xd] = uVar5;
    param_2[0xe] = 0;
    param_2[0xf] = uVar2;
    param_2[0x10] = uVar4;
    param_2[0x11] = uVar5;
    param_2[0x12] = 0;
    param_2[0x13] = uVar2;
  }
  else {
    memset(__s,0,0x37 - uVar1);
  }
  param_2[0x14] = param_2[4];
  param_2[0x15] = param_2[5];
  FUN_000120d0(param_2,puVar3);
  uVar5 = param_2[1];
  uVar4 = param_2[2];
  uVar2 = param_2[3];
  *param_1 = *param_2;
  param_1[1] = uVar5;
  param_1[2] = uVar4;
  param_1[3] = uVar2;
  memset(param_2,0,0x58);
  return;
}
