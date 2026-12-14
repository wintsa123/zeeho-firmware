// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1bf1a、FUN_ram_02d1bf28、FUN_ram_02e6869e、syscall、FUN_ram_02e68ba6，使用字符串 "Illegal: ISR/DSR code at 0x%08X calls a GSL f…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d1aa6c
// 地址：0x2d1aa6c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d1aa6c(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int unaff_lp;

  iVar1 = FUN_ram_02d1bf1a();
  if ((iVar1 != 0) || (iVar1 = FUN_ram_02d1bf28(), iVar1 != 0)) {
    FUN_ram_02e6869e("Illegal: ISR/DSR code at 0x%08X calls a GSL function which will lock the system, please revise it.\n"
                     ,unaff_lp + -4);
    syscall(0x911);
  }
  if ((param_1 != 0) && (param_3 <= *(uint *)(param_1 + 0x58))) {
    iVar1 = param_1 + 0x30;
    FUN_ram_02e68ba6(iVar1);
    if (*(uint *)(param_1 + 0x68) <= *(uint *)(param_1 + 0x60)) {
      FUN_ram_02e68bbe(iVar1);
      return 7;
    }
    puVar3 = *(undefined4 **)(param_1 + 0x44);
    if (puVar3 != (undefined4 *)0x0) {
      iVar2 = *(int *)(param_1 + 0x4c);
      if (*(int *)(param_1 + 0x50) == 0) {
        *(undefined4 *)(param_1 + 0x44) = puVar3[2];
        *(undefined4 **)(param_1 + 0x50) = puVar3;
        puVar3[2] = *(undefined4 *)(param_1 + 0x48);
        *(undefined4 **)(param_1 + 0x48) = puVar3;
        if (iVar2 == 0) {
          *(undefined4 **)(param_1 + 0x4c) = puVar3;
        }
        *(undefined4 **)(param_1 + 0x54) = puVar3;
      }
      else {
        *(undefined4 *)(param_1 + 0x44) = puVar3[2];
        iVar4 = *(int *)(param_1 + 0x54);
        iVar2 = *(int *)(iVar2 + 4);
        puVar3[2] = *(undefined4 *)(iVar4 + 8);
        *(undefined4 **)(iVar4 + 8) = puVar3;
        *(undefined4 **)(param_1 + 0x54) = puVar3;
        if (iVar2 != 0) {
          *(undefined4 **)(param_1 + 0x4c) = puVar3;
        }
      }
      FUN_ram_02d10ba6(*puVar3,param_2,param_3);
      *(undefined4 *)(*(int *)(param_1 + 0x54) + 4) = 1;
      *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + 1;
      FUN_ram_02e68b6a(param_1 + 0x28);
      FUN_ram_02e68bbe(iVar1);
      return 0;
    }
    FUN_ram_02e6869e("Function : %s failed! Line : %d\n","GL_QueueSendUrgent",0xce);
    FUN_ram_02e6869e("name = %s, num_of_ur_msg = %d\n",param_1 + 4,*(undefined4 *)(param_1 + 0x60));
    FUN_ram_02e68bbe(iVar1);
  }
  return 1;
}
