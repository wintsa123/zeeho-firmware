// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007481a、FUN_000337a0、messages，使用字符串 "RADIUS: Too long messages (%lu)"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003ab8c
// 地址：0x3ab8c
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0003ab8c(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 uStack_10;
  undefined4 local_c;

  iVar1 = param_1[1];
  *(ushort *)(iVar1 + 2) =
       (ushort)((*(uint *)(*param_1 + 4) & 0xff) << 8) |
       (ushort)(*(uint *)(*param_1 + 4) >> 8) & 0xff;
  *(undefined4 *)(iVar1 + 4) = 0;
  *(undefined4 *)(iVar1 + 8) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_18 = *(undefined4 *)(*param_1 + 8);
  uStack_10 = *(undefined4 *)(*param_1 + 4);
  local_14 = param_2;
  local_c = param_3;
  FUN_0007481a(2,&local_18,&uStack_10,param_1[1] + 4);
  if (0xffff < *(uint *)(*param_1 + 4)) {
    FUN_000337a0(4,"RADIUS: Too long messages (%lu)");
  }
  return;
}
