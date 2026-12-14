// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_00082fbc，使用字符串 "EAPOL: SUPP_PAE entering state CONNECTING"，并访问全局量 LAB_0008304a，根据条件分支处理。
// 名称：FUN_00083004
// 地址：0x83004
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00083004(int param_1)

{
  bool bVar1;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_lr;
  bool bVar2;
  bool bVar3;
  undefined4 uVar4;

  *(undefined1 *)(param_1 + 0x92) = 1;
  bVar3 = (*(uint *)(param_1 + 0x30) & 0xfffffffb) == 3;
  FUN_000204c8(2,"EAPOL: SUPP_PAE entering state CONNECTING");
  *(undefined4 *)(param_1 + 0x30) = 3;
  bVar2 = *(char *)(param_1 + 0xae) != '\0';
  bVar1 = bVar2 || bVar3;
  if (*(int *)(*(int *)(param_1 + 0xdc) + 4) == 0) {
    *(undefined1 *)(param_1 + 0xae) = 0;
    if (!bVar2 && !bVar3) {
      if ((*(int *)(param_1 + 0xd8) == 0) || (*(int *)(param_1 + 0xd8) << 0x1e < 0)) {
        *(undefined4 *)(param_1 + 8) = 2;
      }
      else {
        FUN_000204c8(2,"EAPOL: Using shorter startWhen for WPS");
        *(undefined4 *)(param_1 + 8) = 1;
      }
      goto LAB_0008304a;
    }
  }
  else {
    *(undefined1 *)(param_1 + 0xae) = 0;
  }
  bVar1 = true;
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 0x48);
  *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
LAB_0008304a:
  FUN_00082fbc(param_1);
  *(undefined1 *)(param_1 + 0x15) = 0;
  if (bVar1) {
    uVar4 = 0;
    FUN_000204c8(2,"EAPOL: txStart");
    (**(code **)(*(int *)(param_1 + 0xdc) + 0x20))
              (*(undefined4 *)(*(int *)(param_1 + 0xdc) + 0x18),1,&DAT_00157976,0,uVar4,unaff_r4,
               unaff_r5,unaff_lr);
    *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0x6c) + 1;
    *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + 1;
    return;
  }
  return;
}
