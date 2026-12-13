// 功能：添加 to_pipe。
// 名称：add_to_pipe
// 地址：0xc04aca78
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 add_to_pipe(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uStack_18;

  uStack_18 = param_4;
  if (*(int *)(param_1 + 0x20) == 0) {
    uVar4 = 0xffffffe0;
    send_sig(0xd,*(undefined4 *)(((uint)&uStack_18 & 0xffffe000) + 0xc));
  }
  else {
    if (*(int *)(param_1 + 0x14) != *(int *)(param_1 + 0x1c)) {
      puVar5 = (undefined4 *)
               ((*(int *)(param_1 + 0x18) + *(int *)(param_1 + 0x14) & *(int *)(param_1 + 0x1c) - 1U
                ) * 0x18 + *(int *)(param_1 + 0x44));
      uVar4 = param_2[1];
      uVar1 = param_2[2];
      uVar3 = param_2[3];
      *puVar5 = *param_2;
      puVar5[1] = uVar4;
      puVar5[2] = uVar1;
      puVar5[3] = uVar3;
      uVar4 = param_2[5];
      puVar5[4] = param_2[4];
      puVar5[5] = uVar4;
      *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
      return param_2[2];
    }
    uVar4 = 0xfffffff5;
  }
  iVar2 = param_2[3];
  param_2[3] = 0;
  (**(code **)(iVar2 + 8))(param_1,param_2);
  return uVar4;
}
