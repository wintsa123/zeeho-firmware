// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_415d8276、FUN_415d7a44、FUN_415d8270，操作全局量 DAT_416f9a85、DAT_416f9aad，根据条件分支处理，读写参数对象字段。
// 名称：FUN_415d39e2
// 地址：0x415d39e2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_415d39e2(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;

  uVar2 = (uint)*(byte *)(param_1 + 0x34);
  uVar1 = (param_2 & 1) << 4;
  *(byte *)(param_1 + 0x34) = (byte)(uVar2 & 0xffffffef) | (byte)uVar1;
  if ((int)(uVar2 << 0x1e) < 0) {
    if ((int)(uVar2 << 0x1d) < 0) {
      FUN_415d8276(param_1,&DAT_416f9a85);
      FUN_415d7a44(param_1);
      *(byte *)(param_1 + 0x34) = *(byte *)(param_1 + 0x34) & 0xf7;
    }
    else {
      FUN_415d8270(param_1,&DAT_416f9aad,uVar2 & 0xffffffef | uVar1,uVar2 << 0x1d,param_4);
    }
    *(byte *)(param_1 + 0x34) = *(byte *)(param_1 + 0x34) & 0xf9;
    *(int *)(param_1 + 0x54) = *(int *)(param_1 + 4) + 1;
  }
  return (uVar2 & 0x1f) >> 4;
}
