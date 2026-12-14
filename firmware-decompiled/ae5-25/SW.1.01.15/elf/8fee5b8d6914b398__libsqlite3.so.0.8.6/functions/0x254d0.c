// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00017f00，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000254d0
// 地址：0x254d0
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_000254d0(int param_1,uint param_2,uint param_3,undefined4 param_4,uint *param_5)

{
  bool bVar1;
  uint uVar2;
  int iVar3;

  *param_5 = param_2 << 0x18 | (param_2 >> 8 & 0xff) << 0x10 | (param_2 >> 0x10 & 0xff) << 8 |
             param_2 >> 0x18;
  param_5[1] = param_3 << 0x18 | (param_3 >> 8 & 0xff) << 0x10 | (param_3 >> 0x10 & 0xff) << 8 |
               param_3 >> 0x18;
  if (*(int *)(param_1 + 0x68) == 0) {
    iVar3 = param_1 + 0x4c;
    uVar2 = *(uint *)(param_1 + 0x58);
    param_5[2] = *(uint *)(param_1 + 0x54);
    param_5[3] = uVar2;
    bVar1 = *(char *)(param_1 + 0x41) == '\0';
    FUN_00017f00(bVar1,param_5,8,iVar3,iVar3);
    FUN_00017f00(bVar1,param_4,*(undefined4 *)(param_1 + 0x24),iVar3,iVar3);
    uVar2 = *(uint *)(param_1 + 0x4c);
    param_5[4] = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
                 uVar2 >> 0x18;
    uVar2 = *(uint *)(param_1 + 0x50);
    param_5[5] = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
                 uVar2 >> 0x18;
    return;
  }
  param_5[2] = 0;
  param_5[3] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_5[4] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_5[5] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  return;
}
