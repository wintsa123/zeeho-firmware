// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00031504、FUN_0001f9e8、FUN_0001f8d8、FUN_0001f998，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_00031534
// 地址：0x31534
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00031534(undefined8 *param_1,undefined4 param_2)

{
  ushort uVar1;
  undefined4 uVar2;
  undefined4 extraout_s1;
  undefined8 uVar3;

  uVar1 = *(ushort *)(param_1 + 1);
  if ((uVar1 & 1) != 0) {
    return;
  }
  switch(param_2) {
  case 0x41:
    if ((int)((uint)uVar1 << 0x1b) < 0) {
      *(ushort *)(param_1 + 1) = uVar1 & 0x7e10;
    }
    else {
      FUN_00031504(param_1,0x42);
      if ((int)((uint)*(ushort *)(param_1 + 1) << 0x1e) < 0) {
        *(ushort *)(param_1 + 1) = *(ushort *)(param_1 + 1) & 0x3e00 | 0x10;
        return;
      }
    }
    break;
  default:
    *(ushort *)(param_1 + 1) = uVar1 | (ushort)((int)(uint)uVar1 >> 3) & 2;
    FUN_00031504(param_1,0x42);
    *(ushort *)(param_1 + 1) = *(ushort *)(param_1 + 1) & 0xbfe3;
    return;
  case 0x43:
    FUN_0001f9e8(param_1);
    return;
  case 0x44:
    uVar3 = FUN_0001f8d8(param_1);
    *(ushort *)(param_1 + 1) = *(ushort *)(param_1 + 1) & 0x3e00 | 4;
    *param_1 = uVar3;
    return;
  case 0x45:
    uVar2 = FUN_0001f998(param_1);
    *(ushort *)(param_1 + 1) = *(ushort *)(param_1 + 1) & 0x3e00 | 8;
    *param_1 = CONCAT44(extraout_s1,uVar2);
  }
  return;
}
