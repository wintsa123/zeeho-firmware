// 功能：功能未能确认；函数体调用了 FUN_000204c8、FUN_00020888。
// 名称：FUN_000ac8ec
// 地址：0xac8ec
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000ac8ec(int param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  uint *puVar4;
  uint uVar5;

  FUN_000204c8(2,"TLS: Phase 2 Request: Nak type=%d",*(undefined1 *)(param_3 + 4),param_4,param_1,
               param_2);
  FUN_00020888(2,"TLS: Allowed Phase2 EAP types",param_1,param_2 << 3);
  iVar1 = FUN_000c5700(0,3,param_2,2,*(undefined1 *)(param_3 + 1));
  *param_4 = iVar1;
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    puVar4 = (uint *)(param_1 + 4);
    for (iVar1 = 0; iVar1 != param_2; iVar1 = iVar1 + 1) {
      if ((puVar4[-1] == 0) && (uVar5 = *puVar4, uVar5 < 0x100)) {
        puVar3 = (undefined1 *)FUN_00020f7a(*param_4,1);
        *puVar3 = (char)uVar5;
      }
      puVar4 = puVar4 + 2;
    }
    FUN_000c5776();
    uVar2 = 0;
  }
  return uVar2;
}
