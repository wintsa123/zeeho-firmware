// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0001d5c0、memcpy、FUN_00016e20，操作全局量 DAT_000841c0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00024388
// 地址：0x24388
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00024388(undefined4 *param_1,undefined4 param_2,undefined1 param_3,void *param_4,
                 size_t param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  void *pvVar5;

  puVar4 = (undefined4 *)FUN_0001d5c0(param_2,param_2,param_5 + 0x31,0,param_4);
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
    puVar4[1] = 0x800000;
    puVar4[2] = puVar4 + 0xc;
    *(undefined1 *)puVar4 = param_3;
    *(undefined2 *)((int)puVar4 + 0x22) = 0xffff;
    pvVar5 = memcpy(puVar4 + 0xc,param_4,param_5);
    *(undefined1 *)((int)pvVar5 + param_5) = 0;
    if ((char)(&DAT_000841c0)[*(byte *)puVar4[2]] < '\0') {
      if (*(byte *)puVar4[2] == 0x22) {
        puVar4[1] = puVar4[1] | 0x40;
      }
      FUN_00016e20();
    }
    puVar4[6] = 1;
  }
  *param_1 = puVar4;
  param_1[1] = param_4;
  param_1[2] = param_5 + (int)param_4;
  return;
}
