// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005f8a4、FUN_000611ec、FUN_000337a0、FUN_000338a0、FUN_00023998，使用字符串 "DPP: Sending out pending authentication respo…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0006a9d4
// 地址：0x6a9d4
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0006a9d4(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;

  iVar4 = param_1[0x244];
  iVar1 = FUN_0005f8a4(*(undefined4 *)(*(int *)*param_1 + 0x44));
  if (iVar1 == 0) {
    uVar3 = 0xffffffff;
  }
  else {
    if (((iVar4 != 0) && (*(int *)(iVar4 + 0x40) != 0)) &&
       (iVar2 = FUN_000611ec(iVar4,iVar1), iVar2 == 1)) {
      FUN_000337a0(2,"DPP: Sending out pending authentication response");
      FUN_000338a0(param_1[0x14a],3,"DPP-TX dst=%02x:%02x:%02x:%02x:%02x:%02x freq=%u type=%d",
                   *(undefined1 *)(iVar4 + 0x58),*(undefined1 *)(iVar4 + 0x59),
                   *(undefined1 *)(iVar4 + 0x5a),*(undefined1 *)(iVar4 + 0x5b),
                   *(undefined1 *)(iVar4 + 0x5c),*(undefined1 *)(iVar4 + 0x5d),
                   *(undefined4 *)(iVar4 + 0x180),1);
      FUN_00023998(param_1,*(undefined4 *)(iVar4 + 0x180),0,iVar4 + 0x58,
                   *(undefined4 *)(*(int *)(param_1[0x244] + 0xf4) + 8),
                   *(undefined4 *)(*(int *)(param_1[0x244] + 0xf4) + 4));
    }
    FUN_00069dd6(*(undefined4 *)(*(int *)*param_1 + 0x44),iVar1);
    uVar3 = *(undefined4 *)(iVar1 + 8);
  }
  return uVar3;
}
