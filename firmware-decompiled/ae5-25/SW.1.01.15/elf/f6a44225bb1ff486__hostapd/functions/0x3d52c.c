// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00033bd0，使用字符串 "updated TX/RX stats: rx_bytes=%llu [%u:%u] tx…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003d52c
// 地址：0x3d52c
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0003d52c(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  code *pcVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;

  if (((*(int *)(param_1 + 0x51c) == 0) ||
      (pcVar5 = *(code **)(*(int *)(param_1 + 0x51c) + 0xa8), pcVar5 == (code *)0x0)) ||
     (iVar1 = (*pcVar5)(*(undefined4 *)(param_1 + 0x520),param_3,param_2 + 8), iVar1 != 0)) {
    uVar6 = 0xffffffff;
  }
  else {
    uVar7 = *(uint *)(param_3 + 8);
    iVar8 = *(int *)(param_3 + 0xc);
    uVar4 = *(uint *)(param_3 + 0x10);
    iVar1 = *(int *)(param_3 + 0x14);
    if (*(int *)(param_3 + 0x28) == 0) {
      uVar2 = *(uint *)(param_2 + 0x8c);
      *(uint *)(param_2 + 0x8c) = uVar7;
      uVar3 = *(uint *)(param_2 + 0x94);
      *(uint *)(param_2 + 0x94) = uVar4;
      if (iVar8 == 0 && uVar7 < uVar2) {
        *(int *)(param_2 + 0x88) = *(int *)(param_2 + 0x88) + 1;
      }
      if (iVar1 == 0 && uVar4 < uVar3) {
        *(int *)(param_2 + 0x90) = *(int *)(param_2 + 0x90) + 1;
      }
    }
    FUN_00033bd0(param_1,param_2 + 8,4,1,
                 "updated TX/RX stats: rx_bytes=%llu [%u:%u] tx_bytes=%llu [%u:%u] bytes_64bit=%d");
    uVar6 = 0;
  }
  return uVar6;
}
