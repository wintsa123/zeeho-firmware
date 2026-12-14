// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_000a4148、FUN_00020f40、FUN_000c6672、FUN_000a44ae，使用字符串 "DPP: Too long response to fit in initial resp…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000a4636
// 地址：0xa4636
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000a4636(int *param_1,undefined1 *param_2,undefined4 param_3,int param_4,int param_5)

{
  int iVar1;
  short sVar2;

  sVar2 = *(short *)(param_1[2] + 0x474);
  if ((*(uint *)(param_1[2] + 0x478) < *(uint *)(param_5 + 4)) || (sVar2 != 0)) {
    FUN_000204c8(2,"DPP: Too long response to fit in initial response - use GAS comeback");
    iVar1 = FUN_000a4148(param_1,param_2,param_3);
    if (iVar1 == 0) {
      FUN_000204c8(3,
                   "DPP: Could not create dialog for %02x:%02x:%02x:%02x:%02x:%02x (dialog token %u)"
                   ,*param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],param_3);
      FUN_00020f40(param_5);
      iVar1 = FUN_000c6672(param_3,1,0,10);
      if (iVar1 == 0) {
        return;
      }
      FUN_000a44ae();
    }
    else {
      *(int *)(iVar1 + 4) = param_5;
      *(int *)(iVar1 + 0x14) = param_4;
      *(undefined4 *)(iVar1 + 0x18) = 1;
      if (sVar2 == 0) {
        sVar2 = 1;
      }
      *(undefined4 *)(iVar1 + 0xc) = 0;
      iVar1 = FUN_000c6672(param_3,0,sVar2,0xc);
      if (iVar1 == 0) {
        return;
      }
      FUN_000a44ae();
      FUN_000a42d4(iVar1,0);
    }
  }
  else {
    FUN_000204c8(2,"DPP: GAS Initial response (no comeback)");
    iVar1 = FUN_000c6672(param_3,0,0,*(int *)(param_5 + 4) + 0xc);
    if (iVar1 != 0) {
      FUN_000a44ae();
      FUN_000a42d4(iVar1,*(undefined2 *)(param_5 + 4));
      FUN_000a4302(iVar1,*(undefined4 *)(param_5 + 8),*(undefined4 *)(param_5 + 4));
      FUN_000a1e38(param_1,1);
    }
    FUN_00020f40(param_5);
    if (iVar1 == 0) {
      return;
    }
  }
  if (param_4 != 0) {
    **(undefined1 **)(iVar1 + 8) = 9;
  }
  FUN_0009179c(param_1,*(undefined4 *)(*param_1 + 0x474),0,param_2,*(undefined4 *)(iVar1 + 8),
               *(undefined4 *)(iVar1 + 4));
  FUN_00020f40(iVar1);
  return;
}
