// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e04764、FUN_ram_02d9a726、FUN_ram_02ddbee4、FUN_ram_02e6869e，使用字符串 "RV bounding check, REALVIDEO can\'t play!! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e02f52
// 地址：0x2e02f52
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e02f52(int param_1)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;

  iVar1 = FUN_ram_02e04764(*(undefined4 *)(param_1 + 0x17c));
  uVar3 = 0xfffffff9;
  if (iVar1 != 0) {
    *(undefined4 *)(param_1 + 0x60) = 1;
    *(uint *)(param_1 + 0x218) = (uint)*(ushort *)(iVar1 + 0x16);
    *(uint *)(param_1 + 0x4c) = *(uint *)(param_1 + 0x4c) | 2;
    iVar1 = FUN_ram_02d9a726(*(undefined4 *)(iVar1 + 0x44),*(undefined4 *)(iVar1 + 0x40),
                             param_1 + 0x23c);
    if (iVar1 == 0) {
      if ((*(int *)(param_1 + 0x24c) == 0x52563330) || (*(int *)(param_1 + 0x24c) == 0x52563430)) {
        iVar1 = FUN_ram_02ddbee4(0x26);
        if (iVar1 != 0) {
          *(uint *)(param_1 + 0x4c) = *(uint *)(param_1 + 0x4c) | 0x20;
          return 0;
        }
        pcVar2 = "RV bounding check, REALVIDEO can\'t play!!\n";
      }
      else {
        pcVar2 = "RV codec version check, REALVIDEO can\'t play!!\n";
      }
    }
    else {
      pcVar2 = "RV codec opaque preparse, REALVIDEO can\'t play!!\n";
    }
    FUN_ram_02e6869e(pcVar2);
    uVar3 = 0xfffffffc;
  }
  return uVar3;
}
