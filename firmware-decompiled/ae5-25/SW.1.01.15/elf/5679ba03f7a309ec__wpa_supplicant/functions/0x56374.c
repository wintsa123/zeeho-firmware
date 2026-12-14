// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00054846、FUN_0005628c、FUN_00053cd6、FUN_0005b6c0，使用字符串 "Start previously requested Listen state"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00056374
// 地址：0x56374
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00056374(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x534);
  *(undefined4 *)(param_1 + 0x534) = 0;
  if (iVar1 == 1) {
    FUN_00054846(param_1,"Start previously requested Listen state");
    FUN_0005628c(param_1,*(int *)(param_1 + 0x494) * 1000 + *(uint *)(param_1 + 0x498) / 1000);
  }
  else {
    if (iVar1 != 2) {
      return 0;
    }
    FUN_00054846(param_1,"Start previously requested connect with %02x:%02x:%02x:%02x:%02x:%02x",
                 *(undefined1 *)(param_1 + 0x538),*(undefined1 *)(param_1 + 0x539),
                 *(undefined1 *)(param_1 + 0x53a),*(undefined1 *)(param_1 + 0x53b),
                 *(undefined1 *)(param_1 + 0x53c),*(undefined1 *)(param_1 + 0x53d));
    iVar1 = FUN_00053cd6(param_1,param_1 + 0x538);
    if (iVar1 == 0) {
      FUN_00054846(param_1,"Peer not known anymore");
      return 0;
    }
    FUN_0005b6c0(param_1,iVar1);
  }
  return 1;
}
