// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、timer、FUN_000257a0、FUN_000256e6，使用字符串 "HT: Start 20->40 MHz transition timer (%d sec…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00094a28
// 地址：0x94a28
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00094a28(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;

  if ((int)((uint)*(byte *)(param_2 + 0x4d) << 0x1a) < 0) {
    *(byte *)(param_2 + 0x4d) = *(byte *)(param_2 + 0x4d) & 0xdf;
    iVar2 = *(int *)(param_1 + 0x498) + -1;
    *(int *)(param_1 + 0x498) = iVar2;
    if (((iVar2 == 0) && ((int)((uint)*(ushort *)(*(int *)(param_1 + 0xc) + 0x11c) << 0x1e) < 0)) &&
       (uVar1 = *(uint *)(param_1 + 0x438) & 0x100, uVar1 != 0)) {
      iVar2 = *(int *)(*(int *)(param_1 + 0xc) + 0x130) * 5;
      FUN_000204c8(2,"HT: Start 20->40 MHz transition timer (%d seconds)",iVar2,uVar1,param_1,
                   param_2);
      FUN_000257a0(0x943e1,param_1,0);
      FUN_000256e6(iVar2,0,0x943e1,param_1,0);
    }
  }
  return;
}
