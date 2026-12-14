// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002ebbc、FUN_0002ebe2、FUN_000337a0、entry、FUN_0002eb2c，使用字符串 "RSN: removed the oldest PMKSA cache entry (fo…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002eebe
// 地址：0x2eebe
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0002eebe(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  if (param_2 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = FUN_0002ebbc(param_1,param_2 + 100);
    if (iVar1 != 0) {
      FUN_0002ebe2(param_1,iVar1);
    }
    if ((0x3ff < *(int *)(param_1 + 0x204)) && (iVar1 = *(int *)(param_1 + 0x200), iVar1 != 0)) {
      FUN_000337a0(2,
                   "RSN: removed the oldest PMKSA cache entry (for %02x:%02x:%02x:%02x:%02x:%02x) to make room for new one"
                   ,*(undefined1 *)(iVar1 + 100),*(undefined1 *)(iVar1 + 0x65),
                   *(undefined1 *)(iVar1 + 0x66),*(undefined1 *)(iVar1 + 0x67),
                   *(undefined1 *)(iVar1 + 0x68),*(undefined1 *)(iVar1 + 0x69));
      FUN_0002ebe2(param_1,*(undefined4 *)(param_1 + 0x200));
    }
    FUN_0002eb2c(param_1,param_2);
    uVar2 = 0;
  }
  return uVar2;
}
