// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003add0、FUN_000337a0、FUN_000752ae、message，使用字符串 "RADIUS: Could not add Message-Authenticator"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003ae48
// 地址：0x3ae48
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0003ae48(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  if (param_2 == 0) {
    *(ushort *)(param_1[1] + 2) =
         (ushort)((*(uint *)(*param_1 + 4) & 0xff) << 8) |
         (ushort)(*(uint *)(*param_1 + 4) >> 8) & 0xff;
  }
  else {
    uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_28 = 0;
    iVar1 = FUN_0003add0(param_1,0x50,&local_28,0x10);
    if (iVar1 == 0) {
      FUN_000337a0(4,"RADIUS: Could not add Message-Authenticator");
      return 0xffffffff;
    }
    iVar2 = *param_1;
    uVar3 = *(uint *)(iVar2 + 4);
    *(ushort *)(param_1[1] + 2) = (ushort)((uVar3 & 0xff) << 8) | (ushort)(uVar3 >> 8) & 0xff;
    FUN_000752ae(param_2,param_3,*(undefined4 *)(iVar2 + 8),uVar3,iVar1 + 2);
  }
  if (*(uint *)(*param_1 + 4) < 0x10000) {
    return 0;
  }
  FUN_000337a0(4,"RADIUS: Too long message (%lu)");
  return 0xffffffff;
}
